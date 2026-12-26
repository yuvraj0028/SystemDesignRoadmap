#pragma once

#include <memory>
#include <vector>

#include "base_shape.h"

class CompoundShape : public BaseShape {
public:
    CompoundShape();
    explicit CompoundShape(std::vector<std::shared_ptr<Shape>> components);

    void add(const std::shared_ptr<Shape>& component);
    void add(const std::vector<std::shared_ptr<Shape>>& components);
    void remove(const std::shared_ptr<Shape>& component);
    void clear();

    int getX() const override;
    int getY() const override;
    int getWidth() const override;
    int getHeight() const override;

    void move(int x, int y) override;
    bool isInsideBounds(int x, int y) const override;
    void unselect() override;
    bool selectChildAt(int x, int y);
    void paint(Canvas& canvas) const override;

private:
    std::vector<std::shared_ptr<Shape>> children_;
};
