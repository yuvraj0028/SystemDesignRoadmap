import platform

from design_patterns.creational.abstract_factory.python.app import App
from design_patterns.creational.abstract_factory.python.factories.gui_factory import GUIFactory
from design_patterns.creational.abstract_factory.python.factories.macos_factory import MacOSFactory
from design_patterns.creational.abstract_factory.python.factories.windows_factory import WindowsFactory


def main() -> None:
    factory: GUIFactory
    os_name = platform.system().lower()
    if "mac" in os_name or "darwin" in os_name:
        factory = MacOSFactory()
    else:
        factory = WindowsFactory()

    app = App(factory)
    app.paint()


if __name__ == "__main__":
    main()
