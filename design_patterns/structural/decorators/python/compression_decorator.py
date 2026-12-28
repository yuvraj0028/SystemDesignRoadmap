import base64
import zlib

from design_patterns.structural.decorators.python.data_source import DataSource
from design_patterns.structural.decorators.python.data_source_decorator import DataSourceDecorator


class CompressionDecorator(DataSourceDecorator):
    def __init__(self, data_source: DataSource) -> None:
        super().__init__(data_source)
        self._comp_level = 6

    def get_compression_level(self) -> int:
        return self._comp_level

    def set_compression_level(self, value: int) -> None:
        self._comp_level = value

    def write_data(self, data: str) -> None:
        super().write_data(self._compress(data))

    def read_data(self) -> str:
        return self._decompress(super().read_data())

    def _compress(self, string_data: str) -> str:
        compressed = zlib.compress(string_data.encode("utf-8"), self._comp_level)
        return base64.b64encode(compressed).decode("ascii")

    def _decompress(self, string_data: str) -> str:
        data = base64.b64decode(string_data)
        return zlib.decompress(data).decode("utf-8")
