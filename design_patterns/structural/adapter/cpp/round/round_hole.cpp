#include "round_hole.h"

RoundHole::RoundHole(double radius) : radius_(radius) {}

double RoundHole::getRadius() const {
    return radius_;
}

bool RoundHole::fitsHole(const RoundPeg& peg) const {
    return getRadius() >= peg.getRadius();
}
