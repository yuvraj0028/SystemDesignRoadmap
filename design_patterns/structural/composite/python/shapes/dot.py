from design_patterns.structural.composite.python.canvas import Canvas
from design_patterns.structural.composite.python.shapes.base_shape import BaseShape


class Dot(BaseShape):
    DOT_SIZE = 3

    def __init__(self, x: int, y: int, color: str) -> None:
        super().__init__(x, y, color)

    def get_width(self) -> int:
        return self.DOT_SIZE

    def get_height(self) -> int:
        return self.DOT_SIZE

    def paint(self, canvas: Canvas) -> None:
        super().paint(canvas)
        canvas.fill_rect(self.x - 1, self.y - 1, self.get_width(), self.get_height())
