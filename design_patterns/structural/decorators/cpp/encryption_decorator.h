#pragma once

#include "data_source_decorator.h"

class EncryptionDecorator : public DataSourceDecorator {
public:
    explicit EncryptionDecorator(std::shared_ptr<DataSource> source);

    void writeData(const std::string& data) override;
    std::string readData() override;

private:
    static std::string encode(const std::string& data);
    static std::string decode(const std::string& data);
};
