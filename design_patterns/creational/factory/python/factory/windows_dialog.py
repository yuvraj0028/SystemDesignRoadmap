from design_patterns.creational.factory.python.buttons.button import Button
from design_patterns.creational.factory.python.buttons.windows_button import WindowsButton
from design_patterns.creational.factory.python.factory.dialog import Dialog


class WindowsDialog(Dialog):
    def create_button(self) -> Button:
        return WindowsButton()