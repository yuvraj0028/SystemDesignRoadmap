class SquarePeg:
    def __init__(self, width: float) -> None:
        self.width = width

    def get_width(self) -> float:
        return self.width

    def get_square(self) -> float:
        return self.width * self.width
