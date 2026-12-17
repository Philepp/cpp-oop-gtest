#include <gtest/gtest.h>
#include "shape.hpp"

using namespace geo;

TEST(CircleTest, AreaIsPositive) {
    Circle c(2.0);
    EXPECT_NEAR(c.area(), 12.566, 0.001);
}

TEST(ShapeGroupTest, TotalArea) {
    ShapeGroup g;
    g.add(std::make_unique<Rectangle>(3.0, 4.0));
    g.add(std::make_unique<Circle>(1.0));
    EXPECT_EQ(g.size(), 2u);
    EXPECT_NEAR(g.totalArea(), 15.14, 0.01);
}