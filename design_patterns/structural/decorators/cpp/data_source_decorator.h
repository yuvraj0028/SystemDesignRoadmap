#pragma once

#include <memory>

#include "data_source.h"

class DataSourceDecorator : public DataSource {
public:
    explicit DataSourceDecorator(std::shared_ptr<DataSource> source);

    void writeData(const std::string& data) override;
    std::string readData() override;

protected:
    std::shared_ptr<DataSource> wrappee_;
};
