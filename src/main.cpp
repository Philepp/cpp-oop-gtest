#include <iostream>
#include "shape.hpp"

using namespace geo;

int main() {
    // Создание прямоугольника 3x4 (площадь 12)
    auto rect = std::make_unique<Rectangle>(3.0, 4.0);
    
    // Создание круга радиусом 2 (площадь ~12.566)
    auto circle = std::make_unique<Circle>(2.0);

    // Вывод информации о фигурах
    std::cout << "Rectangle: " << rect->name() 
              << ", Area: " << rect->area() << "\n";
    
    std::cout << "Circle: " << circle->name() 
              << ", Area: " << circle->area() << "\n";

    // Создание группы фигур и добавление в неё
    ShapeGroup group;
    group.add(std::move(rect));
    group.add(std::move(circle));

    std::cout << "Total shapes in group: " << group.size() 
              << ", Total area: " << group.totalArea() << "\n";

    
    std::cout << "Bez izmeneniy";
    return 0;
}