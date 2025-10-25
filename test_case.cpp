#include <gtest/gtest.h>
#include <sstream>
#include "include/rhombus.h"
#include "include/fivesquare.h"
#include "include/sixsquare.h"

TEST(RhombusTest, AreaCalculation) {
    Rhombus rhombus(Point(0, 0), Point(1, 1), Point(2, 0), Point(1, -1));
    EXPECT_NEAR(rhombus.area(), 2.0, 1e-9);
    EXPECT_NEAR(static_cast<double>(rhombus), 2.0, 1e-9); // Тест оператора приведения
}

TEST(RhombusTest, GeometricCenter) {
    Rhombus rhombus(Point(0, 0), Point(1, 1), Point(2, 0), Point(1, -1));
    Point center = rhombus.geometricCenter();
    EXPECT_NEAR(center.x, 1.0, 1e-9);
    EXPECT_NEAR(center.y, 0.0, 1e-9);
}

TEST(FivesquareTest, AreaCalculation) {
    Fivesquare fivesquare(Point(0, 0), Point(1, 0), Point(1.5, 0.8), Point(0.5, 1.3), Point(-0.5, 0.8));
    double area = fivesquare.area();
    EXPECT_GT(area, 0.0);
    EXPECT_NEAR(static_cast<double>(fivesquare), area, 1e-9); // Тест оператора приведения
}

TEST(FivesquareTest, GeometricCenter) {
    Fivesquare fivesquare(Point(0, 0), Point(2, 0), Point(2, 2), Point(1, 3), Point(0, 2));
    Point center = fivesquare.geometricCenter();
    EXPECT_NEAR(center.x, 1.0, 1e-9);
    EXPECT_NEAR(center.y, 1.4, 1e-9);
}

TEST(SixsquareTest, AreaCalculation) {
    Sixsquare sixsquare(Point(0, 0), Point(1, 0), Point(1.5, 0.866), Point(1, 1.732),
                       Point(0, 1.732), Point(-0.5, 0.866));
    double area = sixsquare.area();
    EXPECT_NEAR(area, 2.598, 0.01);
    EXPECT_NEAR(static_cast<double>(sixsquare), area, 1e-9); // Тест оператора приведения
}

TEST(SixsquareTest, GeometricCenter) {
    Sixsquare sixsquare(Point(0, 0), Point(2, 0), Point(2, 2), Point(0, 2), Point(-1, 1), Point(-1, -1));
    Point center = sixsquare.geometricCenter();
    EXPECT_NEAR(center.x, 0.333, 0.01);
    EXPECT_NEAR(center.y, 0.666, 0.01);
}

TEST(FigureTest, EqualityOperator) {
    Rhombus rhombus1(Point(0, 0), Point(1, 1), Point(2, 0), Point(1, -1));
    Rhombus rhombus2(Point(0, 0), Point(1, 1), Point(2, 0), Point(1, -1));
    Rhombus rhombus3(Point(0, 0), Point(2, 2), Point(4, 0), Point(2, -2));

    EXPECT_TRUE(rhombus1 == rhombus2);
    EXPECT_FALSE(rhombus1 == rhombus3);
}

TEST(FivesquareTest, CopyConstructor) {
    Fivesquare fivesquare1(Point(0, 0), Point(1, 0), Point(1, 1), Point(0, 1), Point(0.5, 1.5));
    Fivesquare fivesquare2 = fivesquare1;

    EXPECT_TRUE(fivesquare1 == fivesquare2);
}

TEST(SixsquareTest, MoveConstructor) {
    Sixsquare sixsquare1(Point(0, 0), Point(1, 0), Point(1.5, 0.866), Point(1, 1.732),
                        Point(0, 1.732), Point(-0.5, 0.866));
    Sixsquare sixsquare2 = std::move(sixsquare1);

    // After move, sixsquare1 should be in valid but unspecified state
    EXPECT_GT(sixsquare2.area(), 0.0);
}

TEST(FigureArrayTest, TotalAreaCalculation) {
    Rhombus rhombus(Point(0, 0), Point(1, 1), Point(2, 0), Point(1, -1));
    Fivesquare fivesquare(Point(0, 0), Point(1, 0), Point(1, 1), Point(0, 1), Point(0.5, 0.5));

    double totalArea = rhombus.area() + fivesquare.area();
    EXPECT_GT(totalArea, 0.0);
}

TEST(FigureTest, InputOutputOperators) {
    Rhombus rhombus;
    std::istringstream input("0 0 1 1 2 0 1 -1");
    input >> rhombus;

    std::ostringstream output;
    output << rhombus;

    EXPECT_FALSE(output.str().empty());
    EXPECT_NE(output.str().find("Rhombus"), std::string::npos);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}