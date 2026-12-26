#include <iostream>
#include <memory>
#include <vector>

#include "editor/image_editor.h"
#include "shapes/circle.h"
#include "shapes/compound_shape.h"
#include "shapes/dot.h"
#include "shapes/rectangle.h"
#include "shapes/shape.h"

int main() {
    ImageEditor editor;
    editor.loadShapes({
        std::make_shared<Circle>(10, 10, "blue", 10),
        std::make_shared<CompoundShape>(std::vector<std::shared_ptr<Shape>>{
            std::make_shared<Circle>(110, 110, "red", 50),
            std::make_shared<Dot>(160, 160, "red"),
        }),
        std::make_shared<CompoundShape>(std::vector<std::shared_ptr<Shape>>{
            std::make_shared<Rectangle>(250, 250, 100, 100, "green"),
            std::make_shared<Dot>(240, 240, "green"),
            std::make_shared<Dot>(240, 360, "green"),
            std::make_shared<Dot>(360, 360, "green"),
            std::make_shared<Dot>(360, 240, "green"),
        }),
    });

    std::cout << "Loaded shapes:" << std::endl << editor.render();

    editor.selectAt(300, 300);
    std::cout << "Selected shape at (300, 300):" << std::endl << editor.render();

    editor.root().unselect();
    editor.root().move(10, 10);
    std::cout << "Moved all shapes by (10, 10):" << std::endl << editor.render();

    return 0;
}
