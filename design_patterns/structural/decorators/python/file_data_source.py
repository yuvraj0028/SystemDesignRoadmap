from pathlib import Path

from design_patterns.structural.decorators.python.data_source import DataSource


class FileDataSource(DataSource):
    def __init__(self, name: str) -> None:
        self.name = name

    def write_data(self, data: str) -> None:
        file_path = Path(self.name)
        if file_path.parent and not file_path.parent.exists():
            file_path.parent.mkdir(parents=True, exist_ok=True)
        try:
            file_path.write_text(data, encoding="utf-8")
        except OSError as ex:
            print(ex)

    def read_data(self) -> str:
        file_path = Path(self.name)
        try:
            return file_path.read_text(encoding="utf-8")
        except OSError as ex:
            print(ex)
            return ""
