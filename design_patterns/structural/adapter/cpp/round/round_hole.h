#pragma once

#include "round_peg.h"

class RoundHole {
public:
    explicit RoundHole(double radius);

    double getRadius() const;
    bool fitsHole(const RoundPeg& peg) const;

private:
    double radius_;
};
