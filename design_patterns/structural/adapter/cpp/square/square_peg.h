#pragma once

class SquarePeg {
public:
    explicit SquarePeg(double width);

    double getWidth() const;
    double getSquare() const;

private:
    double width_;
};
