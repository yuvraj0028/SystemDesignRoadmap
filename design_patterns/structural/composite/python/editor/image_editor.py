from design_patterns.structural.composite.python.canvas import Canvas
from design_patterns.structural.composite.python.shapes.compound_shape import CompoundShape
from design_patterns.structural.composite.python.shapes.shape import Shape


class ImageEditor:
    PADDING = 10

    def __init__(self) -> None:
        self.all_shapes = CompoundShape()

    def load_shapes(self, *shapes: Shape) -> None:
        self.all_shapes.clear()
        self.all_shapes.add(*shapes)

    def select_at(self, x: int, y: int) -> bool:
        self.all_shapes.unselect()
        return self.all_shapes.select_child_at(x, y)

    def render(self) -> str:
        width = self.all_shapes.get_x() + self.all_shapes.get_width() + self.PADDING
        height = self.all_shapes.get_y() + self.all_shapes.get_height() + self.PADDING
        canvas = Canvas(width, height)
        self.all_shapes.paint(canvas)
        return canvas.render()
