#ifndef FIVESQUARE_H
#define FIVESQUARE_H

#include "figure.h"
#include <array>

class Fivesquare : public Figure {
private:
    static const size_t NUM_VERTICES = 5;
    std::array<Point, NUM_VERTICES> vertices;

public:
    Fivesquare() = default;
    Fivesquare(const Point& p1, const Point& p2, const Point& p3, const Point& p4, const Point& p5);

    Fivesquare(const Fivesquare& other) : vertices(other.vertices) {}
    Fivesquare(Fivesquare&& other) noexcept : vertices(std::move(other.vertices)) {}

    Fivesquare& operator=(const Fivesquare& other) {
        if (this != &other) {
            vertices = other.vertices;
        }
        return *this;
    }

    Fivesquare& operator=(Fivesquare&& other) noexcept {
        if (this != &other) {
            vertices = std::move(other.vertices);
        }
        return *this;
    }

    bool operator==(const Figure& other) const override;

    Point geometricCenter() const override;
    double area() const override;

    static constexpr size_t getNumVertices() { return NUM_VERTICES; }
    const std::array<Point, NUM_VERTICES>& getVertices() const { return vertices; }

protected:
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
};

#endif