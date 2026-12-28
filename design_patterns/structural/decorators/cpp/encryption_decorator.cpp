#include "encryption_decorator.h"

#include <array>
#include <cstdint>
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

EncryptionDecorator::EncryptionDecorator(std::shared_ptr<DataSource> source)
    : DataSourceDecorator(std::move(source)) {}

void EncryptionDecorator::writeData(const std::string& data) {
    DataSourceDecorator::writeData(encode(data));
}

std::string EncryptionDecorator::readData() {
    return decode(DataSourceDecorator::readData());
}

std::string EncryptionDecorator::encode(const std::string& data) {
    std::string bytes = data;
    for (auto& ch : bytes) {
        ch = static_cast<char>(static_cast<unsigned char>(ch) + 1);
    }
    return base64Encode(bytes);
}

std::string EncryptionDecorator::decode(const std::string& data) {
    std::string bytes = base64Decode(data);
    for (auto& ch : bytes) {
        ch = static_cast<char>(static_cast<unsigned char>(ch) - 1);
    }
    return bytes;
}
