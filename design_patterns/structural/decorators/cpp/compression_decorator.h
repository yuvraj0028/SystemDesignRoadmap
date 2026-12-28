#pragma once

#include "data_source_decorator.h"

class CompressionDecorator : public DataSourceDecorator {
public:
    explicit CompressionDecorator(std::shared_ptr<DataSource> source);

    int getCompressionLevel() const;
    void setCompressionLevel(int value);

    void writeData(const std::string& data) override;
    std::string readData() override;

private:
    std::string compress(const std::string& stringData) const;
    static std::string decompress(const std::string& stringData);

    int compLevel_ = 6;
};
