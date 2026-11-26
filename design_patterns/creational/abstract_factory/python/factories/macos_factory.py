from design_patterns.creational.abstract_factory.python.buttons.button import Button
from design_patterns.creational.abstract_factory.python.buttons.macos_button import MacOSButton
from design_patterns.creational.abstract_factory.python.checkboxes.checkbox import Checkbox
from design_patterns.creational.abstract_factory.python.checkboxes.macos_checkbox import MacOSCheckbox
from design_patterns.creational.abstract_factory.python.factories.gui_factory import GUIFactory


class MacOSFactory(GUIFactory):
    def create_button(self) -> Button:
        return MacOSButton()

    def create_checkbox(self) -> Checkbox:
        return MacOSCheckbox()
