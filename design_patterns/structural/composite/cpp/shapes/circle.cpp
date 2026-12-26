#include "circle.h"

Circle::Circle(int x, int y, const std::string& color, int radius)
    : BaseShape(x, y, color), radius_(radius) {}

int Circle::getWidth() const {
    return radius_ * 2;
}

int Circle::getHeight() const {
    return radius_ * 2;
}

void Circle::paint(Canvas& canvas) const {
    BaseShape::paint(canvas);
    canvas.drawOval(x_, y_, getWidth() - 1, getHeight() - 1);
}
