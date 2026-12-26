from design_patterns.structural.composite.python.canvas import Canvas
from design_patterns.structural.composite.python.shapes.base_shape import BaseShape


class Rectangle(BaseShape):
    def __init__(self, x: int, y: int, width: int, height: int, color: str) -> None:
        super().__init__(x, y, color)
        self.width = width
        self.height = height

    def get_width(self) -> int:
        return self.width

    def get_height(self) -> int:
        return self.height

    def paint(self, canvas: Canvas) -> None:
        super().paint(canvas)
        canvas.draw_rect(self.x, self.y, self.get_width() - 1, self.get_height() - 1)
