#include "base_shape.h"

BaseShape::BaseShape(int x, int y, const std::string& color)
    : x_(x), y_(y), color_(color) {}

int BaseShape::getX() const {
    return x_;
}

int BaseShape::getY() const {
    return y_;
}

int BaseShape::getWidth() const {
    return 0;
}

int BaseShape::getHeight() const {
    return 0;
}

void BaseShape::move(int x, int y) {
    x_ += x;
    y_ += y;
}

bool BaseShape::isInsideBounds(int x, int y) const {
    return x > getX() && x < (getX() + getWidth()) &&
           y > getY() && y < (getY() + getHeight());
}

void BaseShape::select() {
    selected_ = true;
}

void BaseShape::unselect() {
    selected_ = false;
}

bool BaseShape::isSelected() const {
    return selected_;
}

void BaseShape::paint(Canvas& canvas) const {
    canvas.setStyle(color_, isSelected());
}
