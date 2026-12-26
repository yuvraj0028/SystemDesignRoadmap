from design_patterns.structural.composite.python.editor.image_editor import ImageEditor
from design_patterns.structural.composite.python.shapes.circle import Circle
from design_patterns.structural.composite.python.shapes.compound_shape import CompoundShape
from design_patterns.structural.composite.python.shapes.dot import Dot
from design_patterns.structural.composite.python.shapes.rectangle import Rectangle


def main() -> None:
    editor = ImageEditor()
    editor.load_shapes(
        Circle(10, 10, "blue", 10),
        CompoundShape(Circle(110, 110, "red", 50), Dot(160, 160, "red")),
        CompoundShape(
            Rectangle(250, 250, 100, 100, "green"),
            Dot(240, 240, "green"),
            Dot(240, 360, "green"),
            Dot(360, 360, "green"),
            Dot(360, 240, "green"),
        ),
    )

    print("Loaded shapes:")
    print(editor.render())

    editor.select_at(300, 300)
    print("Selected shape at (300, 300):")
    print(editor.render())

    editor.all_shapes.unselect()
    editor.all_shapes.move(10, 10)
    print("Moved all shapes by (10, 10):")
    print(editor.render())


if __name__ == "__main__":
    main()
