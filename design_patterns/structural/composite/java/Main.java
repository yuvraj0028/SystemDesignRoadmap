package design_patterns.structural.composite.java;

import java.awt.Color;

import design_patterns.structural.composite.java.editor.ImageEditor;
import design_patterns.structural.composite.java.shapes.Circle;
import design_patterns.structural.composite.java.shapes.CompoundShape;
import design_patterns.structural.composite.java.shapes.Dot;
import design_patterns.structural.composite.java.shapes.Rectangle;

public class Main {
    public static void main(String[] args) {
        ImageEditor editor = new ImageEditor();

        editor.loadShapes(
                new Circle(10, 10, Color.BLUE, 10),

                new CompoundShape(
                    new Circle(110, 110, Color.RED, 50),
                    new Dot(160, 160, Color.RED)
                ),

                new CompoundShape(
                        new Rectangle(250, 250, 100, 100, Color.GREEN),
                        new Dot(240, 240, Color.GREEN),
                        new Dot(240, 360, Color.GREEN),
                        new Dot(360, 360, Color.GREEN),
                        new Dot(360, 240, Color.GREEN)
                )
        );
    }
}
