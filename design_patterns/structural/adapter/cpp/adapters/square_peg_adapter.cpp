#include "square_peg_adapter.h"

#include <cmath>

SquarePegAdapter::SquarePegAdapter(const SquarePeg& squarePeg)
    : RoundPeg(), squarePeg_(squarePeg) {}

double SquarePegAdapter::getRadius() const {
    const double halfWidth = squarePeg_.getWidth() / 2;
    return std::sqrt(2 * halfWidth * halfWidth);
}
