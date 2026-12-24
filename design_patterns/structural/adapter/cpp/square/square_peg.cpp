#include "square_peg.h"

SquarePeg::SquarePeg(double width) : width_(width) {}

double SquarePeg::getWidth() const {
    return width_;
}

double SquarePeg::getSquare() const {
    return width_ * width_;
}
