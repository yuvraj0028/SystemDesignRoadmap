from design_patterns.creational.abstract_factory.python.checkboxes.checkbox import Checkbox


class MacOSCheckbox(Checkbox):
    def paint(self) -> None:
        print("You have created MacOSCheckbox.")
