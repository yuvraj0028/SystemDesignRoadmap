from design_patterns.creational.factory.python.buttons.button import Button


class HtmlButton(Button):
    def render(self) -> None:
        print("Test HTML Render")
        self.on_click()

    def on_click(self) -> None:
        print("onClick HTML")