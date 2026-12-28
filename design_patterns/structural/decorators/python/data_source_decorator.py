from design_patterns.structural.decorators.python.data_source import DataSource


class DataSourceDecorator(DataSource):
    def __init__(self, data_source: DataSource) -> None:
        self._wrappee = data_source

    def write_data(self, data: str) -> None:
        self._wrappee.write_data(data)

    def read_data(self) -> str:
        return self._wrappee.read_data()
