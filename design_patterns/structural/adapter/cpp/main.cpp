#include <iostream>

#include "adapters/square_peg_adapter.h"
#include "round/round_hole.h"
#include "round/round_peg.h"
#include "square/square_peg.h"

int main() {
    RoundHole hole(5);
    RoundPeg rpeg(5);
    if (hole.fitsHole(rpeg)) {
        std::cout << "Round peg r5 fits round hole r5." << std::endl;
    }

    SquarePeg smallSqPeg(2);
    SquarePeg largeSqPeg(20);
    // hole.fitsHole(smallSqPeg);  // Won't compile: SquarePeg is not a RoundPeg.

    // Adapter solves the problem.
    SquarePegAdapter smallSqPegAdapter(smallSqPeg);
    SquarePegAdapter largeSqPegAdapter(largeSqPeg);
    if (hole.fitsHole(smallSqPegAdapter)) {
        std::cout << "Square peg w2 fits round hole r5." << std::endl;
    }
    if (!hole.fitsHole(largeSqPegAdapter)) {
        std::cout << "Square peg w20 does not fit into round hole r5." << std::endl;
    }

    return 0;
}
