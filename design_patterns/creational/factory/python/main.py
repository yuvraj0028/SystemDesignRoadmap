import platform

from design_patterns.creational.factory.python.factory.dialog import Dialog
from design_patterns.creational.factory.python.factory.html_dialog import HtmlDialog
from design_patterns.creational.factory.python.factory.windows_dialog import WindowsDialog


def configure() -> Dialog:
    if platform.system().lower() == "windows":
        return WindowsDialog()
    return HtmlDialog()


def main() -> None:
    dialog = configure()
    dialog.render_window()


if __name__ == "__main__":
    main()