#pragma once

#include <string>

#include "../shapes/compound_shape.h"
#include "../shapes/shape.h"

class ImageEditor {
public:
    static constexpr int PADDING = 10;

    ImageEditor() = default;

    void loadShapes(const std::vector<std::shared_ptr<Shape>>& shapes);
    bool selectAt(int x, int y);
    CompoundShape& root();
    std::string render() const;

private:
    CompoundShape allShapes_;
};
