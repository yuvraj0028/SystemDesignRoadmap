from design_patterns.structural.adapter.python.adapters.square_peg_adapter import SquarePegAdapter
from design_patterns.structural.adapter.python.round.round_hole import RoundHole
from design_patterns.structural.adapter.python.round.round_peg import RoundPeg
from design_patterns.structural.adapter.python.square.square_peg import SquarePeg


def main() -> None:
    hole = RoundHole(5)
    rpeg = RoundPeg(5)
    if hole.fits_hole(rpeg):
        print("Round peg r5 fits round hole r5.")

    small_sq_peg = SquarePeg(2)
    large_sq_peg = SquarePeg(20)
    # hole.fits_hole(small_sq_peg)  # Won't work: SquarePeg is not a RoundPeg.

    # Adapter solves the problem.
    small_sq_peg_adapter = SquarePegAdapter(small_sq_peg)
    large_sq_peg_adapter = SquarePegAdapter(large_sq_peg)
    if hole.fits_hole(small_sq_peg_adapter):
        print("Square peg w2 fits round hole r5.")
    if not hole.fits_hole(large_sq_peg_adapter):
        print("Square peg w20 does not fit into round hole r5.")


if __name__ == "__main__":
    main()
