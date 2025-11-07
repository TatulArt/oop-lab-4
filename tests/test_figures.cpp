#include <gtest/gtest.h>
#include "square.hpp"
#include "rectangle.hpp"
#include "trapezoid.hpp"
#include "array.hpp"
#include <sstream>


TEST(SquareTest, AreaAndCenter) {
    std::istringstream input("0 0 1 0 1 1 0 1");
    auto square = std::make_shared<Square<double>>(input);


    EXPECT_NEAR(square->area(), 1.0, 1e-6);


    auto c = square->center();
    EXPECT_NEAR(c.getX(), 0.5, 1e-6);
    EXPECT_NEAR(c.getY(), 0.5, 1e-6);
}


TEST(RectangleTest, AreaAndCenter) {
    std::istringstream input("0 0 2 0 2 1 0 1");
    auto rect = std::make_shared<Rectangle<double>>(input);

    EXPECT_NEAR(rect->area(), 2.0, 1e-6);

    auto c = rect->center();
    EXPECT_NEAR(c.getX(), 1.0, 1e-6);
    EXPECT_NEAR(c.getY(), 0.5, 1e-6);
}


TEST(TrapezoidTest, AreaAndCenter) {
    std::istringstream input("0 0 4 0 3 2 1 2");
    auto trap = std::make_shared<Trapezoid<double>>(input);

    EXPECT_NEAR(trap->area(), 6.0, 1e-6);

    auto c = trap->center();
    EXPECT_NEAR(c.getX(), 2.0, 1e-6);
    EXPECT_NEAR(c.getY(), 1.0, 1e-6);
}


TEST(ArrayTest, TotalArea) {
    std::istringstream s1("0 0 1 0 1 1 0 1");
    std::istringstream s2("0 0 2 0 2 1 0 1");

    auto sq = std::make_shared<Square<double>>(s1);
    auto rec = std::make_shared<Rectangle<double>>(s2);

    Array<double> arr;
    arr.add(sq);
    arr.add(rec);

    EXPECT_NEAR(arr.totalArea(), 3.0, 1e-6);
}
