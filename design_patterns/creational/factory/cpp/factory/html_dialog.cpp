#include "html_dialog.h"

#include "../buttons/html_button.h"

std::unique_ptr<Button> HtmlDialog::createButton() const {
    return std::make_unique<HtmlButton>();
}