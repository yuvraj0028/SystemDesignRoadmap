#pragma once

#include "button.h"

class HtmlButton : public Button {
public:
    void render() const override;
    void onClick() const override;
};