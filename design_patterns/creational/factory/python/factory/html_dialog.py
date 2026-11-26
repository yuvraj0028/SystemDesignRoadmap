from design_patterns.creational.factory.python.buttons.button import Button
from design_patterns.creational.factory.python.buttons.html_button import HtmlButton
from design_patterns.creational.factory.python.factory.dialog import Dialog


class HtmlDialog(Dialog):
    def create_button(self) -> Button:
        return HtmlButton()