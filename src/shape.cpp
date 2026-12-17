#include "shape.hpp"
#include <numeric>

namespace geo {

std::string Shape::name() const {
    return std::string(typeid(*this).name()); // упрощённо
}

Circle::Circle(double r) : radius_(r) {}
double Circle::area() const { return 3.14159265358979 * radius_ * radius_; }

Rectangle::Rectangle(double w, double h) : width_(w), height_(h) {}
double Rectangle::area() const { return width_ * height_; }

void ShapeGroup::add(std::unique_ptr<Shape> shape) {
    shapes_.push_back(std::move(shape));
}

double ShapeGroup::totalArea() const {
    double sum = 0;
    for (const auto& s : shapes_) sum += s->area();
    return sum;
}

std::size_t ShapeGroup::size() const { return shapes_.size(); }

} // namespace geo