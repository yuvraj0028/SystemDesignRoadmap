#pragma once

#include <string>

#include "base_shape.h"

class Rectangle : public BaseShape {
public:
    Rectangle(int x, int y, int width, int height, const std::string& color);

    int getWidth() const override;
    int getHeight() const override;
    void paint(Canvas& canvas) const override;

private:
    int width_;
    int height_;
};
