#pragma once

#include <memory>

#include "../buttons/button.h"

class Dialog {
public:
    virtual ~Dialog() = default;

    // Concrete method shared by every dialog.
    void renderWindow() const {
        std::unique_ptr<Button> okButton = createButton();
        okButton->render();
    }

    // Factory Method: subclasses decide which Button to create.
    virtual std::unique_ptr<Button> createButton() const = 0;
};