from design_patterns.creational.abstract_factory.python.buttons.button import Button


class WindowsButton(Button):
    def paint(self) -> None:
        print("You have created WindowsButton.")
