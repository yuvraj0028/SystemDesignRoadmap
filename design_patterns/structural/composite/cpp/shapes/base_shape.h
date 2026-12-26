#pragma once

#include <string>

#include "shape.h"

class BaseShape : public Shape {
public:
    BaseShape(int x, int y, const std::string& color);

    int getX() const override;
    int getY() const override;
    int getWidth() const override;
    int getHeight() const override;

    void move(int x, int y) override;
    bool isInsideBounds(int x, int y) const override;

    void select() override;
    void unselect() override;
    bool isSelected() const override;

    void paint(Canvas& canvas) const override;

protected:
    int x_;
    int y_;
    std::string color_;

private:
    bool selected_ = false;
};
