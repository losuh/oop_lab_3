#ifndef SIXSQUARE_H
#define SIXSQUARE_H

#include "figure.h"
#include <array>

class Sixsquare : public Figure {
private:
    static const size_t NUM_VERTICES = 6;
    std::array<Point, NUM_VERTICES> vertices;

public:
    Sixsquare() = default;
    Sixsquare(const Point& p1, const Point& p2, const Point& p3, const Point& p4, const Point& p5, const Point& p6);

    Sixsquare(const Sixsquare& other) : vertices(other.vertices) {}
    Sixsquare(Sixsquare&& other) noexcept : vertices(std::move(other.vertices)) {}

    Sixsquare& operator=(const Sixsquare& other) {
        if (this != &other) {
            vertices = other.vertices;
        }
        return *this;
    }

    Sixsquare& operator=(Sixsquare&& other) noexcept {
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