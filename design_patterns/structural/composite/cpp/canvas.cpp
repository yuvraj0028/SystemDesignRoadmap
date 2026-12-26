#include "canvas.h"

#include <algorithm>
#include <cmath>

Canvas::Canvas(int width, int height, int scale) : scale_(scale) {
    if (scale_ < 1) {
        scale_ = 1;
    }
    const int cols = std::max(1, (width + scale_ - 1) / scale_);
    const int rows = std::max(1, (height + scale_ - 1) / scale_);
    grid_.assign(rows, std::vector<char>(cols, ' '));
}

void Canvas::setStyle(const std::string& color, bool selected) {
    if (selected) {
        fillChar_ = '#';
    } else {
        fillChar_ = color.empty() ? '*' : color.front();
    }
}

void Canvas::put(int x, int y) {
    const int col = x / scale_;
    const int row = y / scale_;
    if (row >= 0 && row < static_cast<int>(grid_.size()) &&
        col >= 0 && col < static_cast<int>(grid_[0].size())) {
        grid_[row][col] = fillChar_;
    }
}

void Canvas::fillRect(int x, int y, int width, int height) {
    for (int py = y; py < y + height; ++py) {
        for (int px = x; px < x + width; ++px) {
            put(px, py);
        }
    }
}

void Canvas::drawRect(int x, int y, int width, int height) {
    for (int px = x; px < x + width; ++px) {
        put(px, y);
        put(px, y + height - 1);
    }
    for (int py = y; py < y + height; ++py) {
        put(x, py);
        put(x + width - 1, py);
    }
}

void Canvas::drawOval(int x, int y, int width, int height) {
    const double centerX = x + (width - 1) / 2.0;
    const double centerY = y + (height - 1) / 2.0;
    const double radiusX = std::max(1.0, width / 2.0);
    const double radiusY = std::max(1.0, height / 2.0);
    const int steps = std::max(64, (width + height) * 2);
    const double pi = std::acos(-1.0);
    for (int i = 0; i < steps; ++i) {
        const double angle = 2 * pi * i / steps;
        const int px = static_cast<int>(std::lround(centerX + radiusX * std::cos(angle)));
        const int py = static_cast<int>(std::lround(centerY + radiusY * std::sin(angle)));
        put(px, py);
    }
}

std::string Canvas::render() const {
    std::string result;
    for (const auto& row : grid_) {
        result.append(row.begin(), row.end());
        result.push_back('\n');
    }
    return result;
}
