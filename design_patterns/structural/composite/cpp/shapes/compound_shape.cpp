#include "compound_shape.h"

#include <algorithm>

CompoundShape::CompoundShape() : BaseShape(0, 0, "black") {}

CompoundShape::CompoundShape(std::vector<std::shared_ptr<Shape>> components)
    : BaseShape(0, 0, "black") {
    add(components);
}

void CompoundShape::add(const std::shared_ptr<Shape>& component) {
    children_.push_back(component);
}

void CompoundShape::add(const std::vector<std::shared_ptr<Shape>>& components) {
    children_.insert(children_.end(), components.begin(), components.end());
}

void CompoundShape::remove(const std::shared_ptr<Shape>& component) {
    children_.erase(
        std::remove(children_.begin(), children_.end(), component), children_.end());
}

void CompoundShape::clear() {
    children_.clear();
}

int CompoundShape::getX() const {
    if (children_.empty()) {
        return 0;
    }
    int x = children_.front()->getX();
    for (const auto& child : children_) {
        x = std::min(x, child->getX());
    }
    return x;
}

int CompoundShape::getY() const {
    if (children_.empty()) {
        return 0;
    }
    int y = children_.front()->getY();
    for (const auto& child : children_) {
        y = std::min(y, child->getY());
    }
    return y;
}

int CompoundShape::getWidth() const {
    const int x = getX();
    int maxWidth = 0;
    for (const auto& child : children_) {
        maxWidth = std::max(maxWidth, child->getX() - x + child->getWidth());
    }
    return maxWidth;
}

int CompoundShape::getHeight() const {
    const int y = getY();
    int maxHeight = 0;
    for (const auto& child : children_) {
        maxHeight = std::max(maxHeight, child->getY() - y + child->getHeight());
    }
    return maxHeight;
}

void CompoundShape::move(int x, int y) {
    for (auto& child : children_) {
        child->move(x, y);
    }
}

bool CompoundShape::isInsideBounds(int x, int y) const {
    for (const auto& child : children_) {
        if (child->isInsideBounds(x, y)) {
            return true;
        }
    }
    return false;
}

void CompoundShape::unselect() {
    BaseShape::unselect();
    for (auto& child : children_) {
        child->unselect();
    }
}

bool CompoundShape::selectChildAt(int x, int y) {
    for (auto& child : children_) {
        if (child->isInsideBounds(x, y)) {
            child->select();
            return true;
        }
    }
    return false;
}

void CompoundShape::paint(Canvas& canvas) const {
    if (isSelected()) {
        canvas.setStyle(color_, true);
        canvas.drawRect(getX() - 1, getY() - 1, getWidth() + 1, getHeight() + 1);
        canvas.setStyle(color_, false);
    }

    for (const auto& child : children_) {
        child->paint(canvas);
    }
}
