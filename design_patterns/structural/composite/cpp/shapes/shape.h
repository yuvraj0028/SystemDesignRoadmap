#pragma once

#include "../canvas.h"

class Shape {
public:
    virtual ~Shape() = default;

    virtual int getX() const = 0;
    virtual int getY() const = 0;
    virtual int getWidth() const = 0;
    virtual int getHeight() const = 0;

    virtual void move(int x, int y) = 0;
    virtual bool isInsideBounds(int x, int y) const = 0;

    virtual void select() = 0;
    virtual void unselect() = 0;
    virtual bool isSelected() const = 0;

    virtual void paint(Canvas& canvas) const = 0;
};
