from design_patterns.creational.abstract_factory.python.buttons.button import Button
from design_patterns.creational.abstract_factory.python.buttons.windows_button import WindowsButton
from design_patterns.creational.abstract_factory.python.checkboxes.checkbox import Checkbox
from design_patterns.creational.abstract_factory.python.checkboxes.windows_checkbox import WindowsCheckbox
from design_patterns.creational.abstract_factory.python.factories.gui_factory import GUIFactory


class WindowsFactory(GUIFactory):
    def create_button(self) -> Button:
        return WindowsButton()

    def create_checkbox(self) -> Checkbox:
        return WindowsCheckbox()
