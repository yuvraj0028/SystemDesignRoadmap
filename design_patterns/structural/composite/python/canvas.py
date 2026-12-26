import math


class Canvas:
    """Minimal dependency-free raster canvas for rendering shapes as ASCII."""

    def __init__(self, width: int, height: int, scale: int = 10) -> None:
        self.width = width
        self.height = height
        self.scale = scale
        cols = max(1, (width + scale - 1) // scale)
        rows = max(1, (height + scale - 1) // scale)
        self.grid = [[" "] * cols for _ in range(rows)]
        self.fill_char = "*"

    def set_style(self, color: str, selected: bool) -> None:
        self.fill_char = "#" if selected else (color[0] if color else "*")

    def _put(self, x: int, y: int) -> None:
        col, row = x // self.scale, y // self.scale
        if 0 <= row < len(self.grid) and 0 <= col < len(self.grid[0]):
            self.grid[row][col] = self.fill_char

    def fill_rect(self, x: int, y: int, width: int, height: int) -> None:
        for py in range(y, y + height):
            for px in range(x, x + width):
                self._put(px, py)

    def draw_rect(self, x: int, y: int, width: int, height: int) -> None:
        for px in range(x, x + width):
            self._put(px, y)
            self._put(px, y + height - 1)
        for py in range(y, y + height):
            self._put(x, py)
            self._put(x + width - 1, py)

    def draw_oval(self, x: int, y: int, width: int, height: int) -> None:
        center_x = x + (width - 1) / 2
        center_y = y + (height - 1) / 2
        radius_x = max(1, width / 2)
        radius_y = max(1, height / 2)
        steps = max(64, (width + height) * 2)
        for i in range(steps):
            angle = 2 * math.pi * i / steps
            px = round(center_x + radius_x * math.cos(angle))
            py = round(center_y + radius_y * math.sin(angle))
            self._put(px, py)

    def render(self) -> str:
        return "\n".join("".join(row) for row in self.grid)
