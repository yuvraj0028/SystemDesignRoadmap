#include "dot.h"

Dot::Dot(int x, int y, const std::string& color) : BaseShape(x, y, color) {}

int Dot::getWidth() const {
    return DOT_SIZE;
}

int Dot::getHeight() const {
    return DOT_SIZE;
}

void Dot::paint(Canvas& canvas) const {
    BaseShape::paint(canvas);
    canvas.fillRect(x_ - 1, y_ - 1, getWidth(), getHeight());
}
