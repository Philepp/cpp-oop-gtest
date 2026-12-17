#pragma once
#include <string>
#include <vector>
#include <memory>

namespace geo {

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
    std::string name() const;
};

class Circle : public Shape {
public:
    explicit Circle(double r);
    double area() const override;
private:
    double radius_;
};

class Rectangle : public Shape {
public:
    Rectangle(double w, double h);
    double area() const override;
private:
    double width_, height_;
};

class ShapeGroup {
public:
    void add(std::unique_ptr<Shape> shape);
    double totalArea() const;
    std::size_t size() const;
private:
    std::vector<std::unique_ptr<Shape>> shapes_;
};

} // namespace geo
