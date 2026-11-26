#include "html_button.h"

#include <iostream>

void HtmlButton::render() const {
    std::cout << "Test HTML Render" << std::endl;
    onClick();
}

void HtmlButton::onClick() const {
    std::cout << "onClick HTML" << std::endl;
}