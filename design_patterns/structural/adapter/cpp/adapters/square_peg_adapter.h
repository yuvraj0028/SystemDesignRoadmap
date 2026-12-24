#pragma once

#include "../round/round_peg.h"
#include "../square/square_peg.h"

class SquarePegAdapter : public RoundPeg {
public:
    explicit SquarePegAdapter(const SquarePeg& squarePeg);

    double getRadius() const override;

private:
    const SquarePeg& squarePeg_;
};
