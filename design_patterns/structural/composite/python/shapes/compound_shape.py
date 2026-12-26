from design_patterns.structural.composite.python.canvas import Canvas
from design_patterns.structural.composite.python.shapes.base_shape import BaseShape
from design_patterns.structural.composite.python.shapes.shape import Shape


class CompoundShape(BaseShape):
    def __init__(self, *components: Shape) -> None:
        super().__init__(0, 0, "black")
        self.children: list[Shape] = []
        self.add(*components)

    def add(self, *components: Shape) -> None:
        self.children.extend(components)

    def remove(self, *components: Shape) -> None:
        for component in components:
            if component in self.children:
                self.children.remove(component)

    def clear(self) -> None:
        self.children.clear()

    def get_x(self) -> int:
        if not self.children:
            return 0
        return min(child.get_x() for child in self.children)

    def get_y(self) -> int:
        if not self.children:
            return 0
        return min(child.get_y() for child in self.children)

    def get_width(self) -> int:
        x = self.get_x()
        return max((child.get_x() - x + child.get_width() for child in self.children), default=0)

    def get_height(self) -> int:
        y = self.get_y()
        return max((child.get_y() - y + child.get_height() for child in self.children), default=0)

    def move(self, x: int, y: int) -> None:
        for child in self.children:
            child.move(x, y)

    def is_inside_bounds(self, x: int, y: int) -> bool:
        return any(child.is_inside_bounds(x, y) for child in self.children)

    def unselect(self) -> None:
        super().unselect()
        for child in self.children:
            child.unselect()

    def select_child_at(self, x: int, y: int) -> bool:
        for child in self.children:
            if child.is_inside_bounds(x, y):
                child.select()
                return True
        return False

    def paint(self, canvas: Canvas) -> None:
        if self.is_selected():
            canvas.set_style(self.color, True)
            canvas.draw_rect(
                self.get_x() - 1, self.get_y() - 1, self.get_width() + 1, self.get_height() + 1
            )
            canvas.set_style(self.color, False)

        for child in self.children:
            child.paint(canvas)
