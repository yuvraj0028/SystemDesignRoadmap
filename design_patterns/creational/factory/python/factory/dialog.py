from abc import ABC, abstractmethod

from design_patterns.creational.factory.python.buttons.button import Button


class Dialog(ABC):
    def render_window(self) -> None:
        ok_button = self.create_button()
        ok_button.render()

    @abstractmethod
    def create_button(self) -> Button:
        ...