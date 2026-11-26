#include "windows_dialog.h"

#include "../buttons/windows_button.h"

std::unique_ptr<Button> WindowsDialog::createButton() const {
    return std::make_unique<WindowsButton>();
}