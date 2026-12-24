#include "round_peg.h"

RoundPeg::RoundPeg(double radius) : radius_(radius) {}

double RoundPeg::getRadius() const {
    return radius_;
}
