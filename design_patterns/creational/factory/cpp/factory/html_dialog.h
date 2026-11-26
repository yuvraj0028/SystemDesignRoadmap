#pragma once

#include <memory>

#include "../buttons/button.h"
#include "dialog.h"

class HtmlDialog : public Dialog {
public:
    std::unique_ptr<Button> createButton() const override;
};