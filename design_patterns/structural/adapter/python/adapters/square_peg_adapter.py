import math

from design_patterns.structural.adapter.python.round.round_peg import RoundPeg
from design_patterns.structural.adapter.python.square.square_peg import SquarePeg


class SquarePegAdapter(RoundPeg):
    def __init__(self, square_peg: SquarePeg) -> None:
        super().__init__()
        self.square_peg = square_peg

    def get_radius(self) -> float:
        half_width = self.square_peg.get_width() / 2
        return math.sqrt(2 * half_width**2)
