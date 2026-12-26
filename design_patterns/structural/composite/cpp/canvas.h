#pragma once

#include <string>
#include <vector>

// Minimal dependency-free raster canvas for rendering shapes as ASCII.
class Canvas {
public:
    Canvas(int width, int height, int scale = 10);

    void setStyle(const std::string& color, bool selected);
    void fillRect(int x, int y, int width, int height);
    void drawRect(int x, int y, int width, int height);
    void drawOval(int x, int y, int width, int height);
    std::string render() const;

private:
    void put(int x, int y);

    int scale_;
    char fillChar_ = '*';
    std::vector<std::vector<char>> grid_;
};
