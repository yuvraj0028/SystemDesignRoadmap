from design_patterns.structural.adapter.python.round.round_peg import RoundPeg


class RoundHole:
    def __init__(self, radius: float) -> None:
        self.radius = radius

    def get_radius(self) -> float:
        return self.radius

    def fits_hole(self, peg: RoundPeg) -> bool:
        return self.get_radius() >= peg.get_radius()
