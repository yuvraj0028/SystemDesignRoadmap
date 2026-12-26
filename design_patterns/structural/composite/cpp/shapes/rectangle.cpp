#include "rectangle.h"

Rectangle::Rectangle(int x, int y, int width, int height, const std::string& color)
    : BaseShape(x, y, color), width_(width), height_(height) {}

int Rectangle::getWidth() const {
    return width_;
}

int Rectangle::getHeight() const {
    return height_;
}

void Rectangle::paint(Canvas& canvas) const {
    BaseShape::paint(canvas);
    canvas.drawRect(x_, y_, getWidth() - 1, getHeight() - 1);
}
