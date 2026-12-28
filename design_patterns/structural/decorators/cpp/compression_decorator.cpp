#include "compression_decorator.h"

#include <zlib.h>

#include <array>
#include <stdexcept>
#include <vector>

namespace {

const std::string kBase64Chars =
    "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    "abcdefghijklmnopqrstuvwxyz"
    "0123456789+/";

std::string base64Encode(const std::string& bytes) {
    std::string out;
    int val = 0;
    int valb = -6;
    for (unsigned char c : bytes) {
        val = (val << 8) + c;
        valb += 8;
        while (valb >= 0) {
            out.push_back(kBase64Chars[(val >> valb) & 0x3F]);
            valb -= 6;
        }
    }
    if (valb > -6) {
        out.push_back(kBase64Chars[((val << 8) >> (valb + 8)) & 0x3F]);
    }
    while (out.size() % 4 != 0) {
        out.push_back('=');
    }
    return out;
}

std::string base64Decode(const std::string& encoded) {
    std::array<int, 256> table;
    table.fill(-1);
    for (int i = 0; i < 64; ++i) {
        table[static_cast<unsigned char>(kBase64Chars[i])] = i;
    }

    std::string out;
    int val = 0;
    int valb = -8;
    for (unsigned char c : encoded) {
        if (table[c] == -1) {
            break;
        }
        val = (val << 6) + table[c];
        valb += 6;
        if (valb >= 0) {
            out.push_back(static_cast<char>((val >> valb) & 0xFF));
            valb -= 8;
        }
    }
    return out;
}

}  // namespace

CompressionDecorator::CompressionDecorator(std::shared_ptr<DataSource> source)
    : DataSourceDecorator(std::move(source)) {}

int CompressionDecorator::getCompressionLevel() const {
    return compLevel_;
}

void CompressionDecorator::setCompressionLevel(int value) {
    compLevel_ = value;
}

void CompressionDecorator::writeData(const std::string& data) {
    DataSourceDecorator::writeData(compress(data));
}

std::string CompressionDecorator::readData() {
    return decompress(DataSourceDecorator::readData());
}

std::string CompressionDecorator::compress(const std::string& stringData) const {
    uLongf bound = compressBound(static_cast<uLong>(stringData.size()));
    std::vector<unsigned char> buffer(bound);
    if (::compress2(buffer.data(), &bound,
                    reinterpret_cast<const Bytef*>(stringData.data()),
                    static_cast<uLong>(stringData.size()), compLevel_) != Z_OK) {
        return "";
    }
    return base64Encode(std::string(reinterpret_cast<char*>(buffer.data()), bound));
}

std::string CompressionDecorator::decompress(const std::string& stringData) {
    const std::string bytes = base64Decode(stringData);
    std::vector<unsigned char> buffer(bytes.size() * 4 + 64);
    uLongf size = static_cast<uLongf>(buffer.size());
    int status = Z_BUF_ERROR;
    while (status == Z_BUF_ERROR) {
        size = static_cast<uLongf>(buffer.size());
        status = ::uncompress(buffer.data(), &size,
                              reinterpret_cast<const Bytef*>(bytes.data()),
                              static_cast<uLong>(bytes.size()));
        if (status == Z_BUF_ERROR) {
            buffer.resize(buffer.size() * 2);
        }
    }
    if (status != Z_OK) {
        return "";
    }
    return std::string(reinterpret_cast<char*>(buffer.data()), size);
}
