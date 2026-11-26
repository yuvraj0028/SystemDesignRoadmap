from design_patterns.creational.abstract_factory.python.buttons.button import Button


class MacOSButton(Button):
    def paint(self) -> None:
        print("You have created MacOSButton.")
