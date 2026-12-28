#include <iostream>
#include <memory>

#include "compression_decorator.h"
#include "encryption_decorator.h"
#include "file_data_source.h"

int main() {
    const std::string salaryRecords = "Name,Salary\nJohn Smith,100000\nSteven Jobs,912000";
    auto encoded = std::make_shared<CompressionDecorator>(
        std::make_shared<EncryptionDecorator>(
            std::make_shared<FileDataSource>("out/OutputDemo.txt")));

    encoded->writeData(salaryRecords);
    FileDataSource plain("out/OutputDemo.txt");

    std::cout << "- Input ----------------" << std::endl;
    std::cout << salaryRecords << std::endl;
    std::cout << "- Encoded --------------" << std::endl;
    std::cout << plain.readData() << std::endl;
    std::cout << "- Decoded --------------" << std::endl;
    std::cout << encoded->readData() << std::endl;
    return 0;
}
