#include "windows_button.h"

#include <iostream>

void WindowsButton::render() const {
    std::cout << "Test Windows Render" << std::endl;
    onClick();
}

void WindowsButton::onClick() const {
    std::cout << "onClick Windows" << std::endl;
}