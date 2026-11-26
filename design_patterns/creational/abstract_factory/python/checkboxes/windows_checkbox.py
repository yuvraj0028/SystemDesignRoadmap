from design_patterns.creational.abstract_factory.python.checkboxes.checkbox import Checkbox


class WindowsCheckbox(Checkbox):
    def paint(self) -> None:
        print("You have created WindowsCheckbox.")
