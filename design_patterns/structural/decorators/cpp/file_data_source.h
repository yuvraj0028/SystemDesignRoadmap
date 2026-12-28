#pragma once

#include <string>

#include "data_source.h"

class FileDataSource : public DataSource {
public:
    explicit FileDataSource(std::string name);

    void writeData(const std::string& data) override;
    std::string readData() override;

private:
    std::string name_;
};
