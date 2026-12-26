from abc import ABC, abstractmethod

from design_patterns.structural.composite.python.canvas import Canvas


class Shape(ABC):
    @abstractmethod
    def get_x(self) -> int:
        ...

    @abstractmethod
    def get_y(self) -> int:
        ...

    @abstractmethod
    def get_width(self) -> int:
        ...

    @abstractmethod
    def get_height(self) -> int:
        ...

    @abstractmethod
    def move(self, x: int, y: int) -> None:
        ...

    @abstractmethod
    def is_inside_bounds(self, x: int, y: int) -> bool:
        ...

    @abstractmethod
    def select(self) -> None:
        ...

    @abstractmethod
    def unselect(self) -> None:
        ...

    @abstractmethod
    def is_selected(self) -> bool:
        ...

    @abstractmethod
    def paint(self, canvas: Canvas) -> None:
        ...
