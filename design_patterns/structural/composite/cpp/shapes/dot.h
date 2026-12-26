#pragma once

#include <string>

#include "base_shape.h"

class Dot : public BaseShape {
public:
    static constexpr int DOT_SIZE = 3;

    Dot(int x, int y, const std::string& color);

    int getWidth() const override;
    int getHeight() const override;
    void paint(Canvas& canvas) const override;
};
