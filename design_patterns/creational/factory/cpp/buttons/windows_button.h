#pragma once

#include "button.h"

class WindowsButton : public Button {
public:
    void render() const override;
    void onClick() const override;
};