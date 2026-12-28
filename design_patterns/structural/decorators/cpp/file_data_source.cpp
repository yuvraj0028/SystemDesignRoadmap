#include "file_data_source.h"

#include <filesystem>
#include <fstream>
#include <iostream>
#include <iterator>

FileDataSource::FileDataSource(std::string name) : name_(std::move(name)) {}

void FileDataSource::writeData(const std::string& data) {
    std::filesystem::path filePath(name_);
    if (filePath.has_parent_path()) {
        std::error_code ec;
        std::filesystem::create_directories(filePath.parent_path(), ec);
    }

    std::ofstream out(filePath, std::ios::binary);
    if (!out) {
        std::cout << "Could not open file: " << name_ << std::endl;
        return;
    }
    out.write(data.data(), static_cast<std::streamsize>(data.size()));
}

std::string FileDataSource::readData() {
    std::ifstream in(std::filesystem::path(name_), std::ios::binary);
    if (!in) {
        std::cout << "Could not open file: " << name_ << std::endl;
        return "";
    }
    return std::string(std::istreambuf_iterator<char>(in), std::istreambuf_iterator<char>());
}
