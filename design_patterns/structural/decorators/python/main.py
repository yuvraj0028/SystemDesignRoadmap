from design_patterns.structural.decorators.python.compression_decorator import CompressionDecorator
from design_patterns.structural.decorators.python.encryption_decorator import EncryptionDecorator
from design_patterns.structural.decorators.python.file_data_source import FileDataSource


def main() -> None:
    salary_records = "Name,Salary\nJohn Smith,100000\nSteven Jobs,912000"
    encoded = CompressionDecorator(EncryptionDecorator(FileDataSource("out/OutputDemo.txt")))
    encoded.write_data(salary_records)
    plain = FileDataSource("out/OutputDemo.txt")

    print("- Input ----------------")
    print(salary_records)
    print("- Encoded --------------")
    print(plain.read_data())
    print("- Decoded --------------")
    print(encoded.read_data())


if __name__ == "__main__":
    main()
