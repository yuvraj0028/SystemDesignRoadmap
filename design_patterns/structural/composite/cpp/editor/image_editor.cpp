#include "image_editor.h"

void ImageEditor::loadShapes(const std::vector<std::shared_ptr<Shape>>& shapes) {
    allShapes_.clear();
    allShapes_.add(shapes);
}

bool ImageEditor::selectAt(int x, int y) {
    allShapes_.unselect();
    return allShapes_.selectChildAt(x, y);
}

CompoundShape& ImageEditor::root() {
    return allShapes_;
}

std::string ImageEditor::render() const {
    const int width = allShapes_.getX() + allShapes_.getWidth() + PADDING;
    const int height = allShapes_.getY() + allShapes_.getHeight() + PADDING;
    Canvas canvas(width, height);
    allShapes_.paint(canvas);
    return canvas.render();
}
