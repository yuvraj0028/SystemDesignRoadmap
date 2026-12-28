#include "data_source_decorator.h"

DataSourceDecorator::DataSourceDecorator(std::shared_ptr<DataSource> source)
    : wrappee_(std::move(source)) {}

void DataSourceDecorator::writeData(const std::string& data) {
    wrappee_->writeData(data);
}

std::string DataSourceDecorator::readData() {
    return wrappee_->readData();
}
