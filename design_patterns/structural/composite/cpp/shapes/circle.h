#pragma once

#include <string>

#include "base_shape.h"

class Circle : public BaseShape {
public:
    Circle(int x, int y, const std::string& color, int radius);

    int getWidth() const override;
    int getHeight() const override;
    void paint(Canvas& canvas) const override;

private:
    int radius_;
};
