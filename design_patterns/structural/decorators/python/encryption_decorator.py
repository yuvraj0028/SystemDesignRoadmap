import base64

from design_patterns.structural.decorators.python.data_source import DataSource
from design_patterns.structural.decorators.python.data_source_decorator import DataSourceDecorator


class EncryptionDecorator(DataSourceDecorator):
    def __init__(self, data_source: DataSource) -> None:
        super().__init__(data_source)

    def write_data(self, data: str) -> None:
        super().write_data(self._encode(data))

    def read_data(self) -> str:
        return self._decode(super().read_data())

    def _encode(self, data: str) -> str:
        result = bytearray(data.encode("utf-8"))
        for i in range(len(result)):
            result[i] = (result[i] + 1) % 256
        return base64.b64encode(bytes(result)).decode("ascii")

    def _decode(self, data: str) -> str:
        result = bytearray(base64.b64decode(data))
        for i in range(len(result)):
            result[i] = (result[i] - 1) % 256
        return bytes(result).decode("utf-8")
