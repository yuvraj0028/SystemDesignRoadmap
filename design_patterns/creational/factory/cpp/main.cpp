#include <iostream>
#include <memory>

#include "factory/dialog.h"
#include "factory/html_dialog.h"
#include "factory/windows_dialog.h"

namespace {

std::unique_ptr<Dialog> configure() {
#ifdef _WIN32
    return std::make_unique<WindowsDialog>();
#else
    return std::make_unique<HtmlDialog>();
#endif
}

}  // namespace

int main() {
    std::unique_ptr<Dialog> dialog = configure();
    dialog->renderWindow();
    return 0;
}