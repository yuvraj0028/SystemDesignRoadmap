from design_patterns.creational.factory.python.buttons.button import Button


class WindowsButton(Button):
    def render(self) -> None:
        print("Test Windows Render")
        self.on_click()

    def on_click(self) -> None:
        print("onClick Windows")