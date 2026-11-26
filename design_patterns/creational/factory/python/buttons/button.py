from abc import ABC, abstractmethod


class Button(ABC):
    @abstractmethod
    def render(self) -> None:
        ...

    @abstractmethod
    def on_click(self) -> None:
        ...