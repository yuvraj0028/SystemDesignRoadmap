from abc import ABC, abstractmethod

from design_patterns.creational.abstract_factory.python.buttons.button import Button
from design_patterns.creational.abstract_factory.python.checkboxes.checkbox import Checkbox


class GUIFactory(ABC):
    @abstractmethod
    def create_button(self) -> Button:
        ...

    @abstractmethod
    def create_checkbox(self) -> Checkbox:
        ...
