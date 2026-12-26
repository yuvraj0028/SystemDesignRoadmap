from design_patterns.structural.composite.python.canvas import Canvas
from design_patterns.structural.composite.python.shapes.shape import Shape


class BaseShape(Shape):
    def __init__(self, x: int, y: int, color: str) -> None:
        self.x = x
        self.y = y
        self.color = color
        self._selected = False

    def get_x(self) -> int:
        return self.x

    def get_y(self) -> int:
        return self.y

    def get_width(self) -> int:
        return 0

    def get_height(self) -> int:
        return 0

    def move(self, x: int, y: int) -> None:
        self.x += x
        self.y += y

    def is_inside_bounds(self, x: int, y: int) -> bool:
        return (
            self.get_x() < x < self.get_x() + self.get_width()
            and self.get_y() < y < self.get_y() + self.get_height()
        )

    def select(self) -> None:
        self._selected = True

    def unselect(self) -> None:
        self._selected = False

    def is_selected(self) -> bool:
        return self._selected

    def paint(self, canvas: Canvas) -> None:
        canvas.set_style(self.color, self.is_selected())
