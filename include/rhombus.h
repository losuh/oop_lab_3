#ifndef RHOMBUS_H
#define RHOMBUS_H

#include "figure.h"
#include <array>

class Rhombus : public Figure {
private:
    static const size_t NUM_VERTICES = 4;
    std::array<Point, NUM_VERTICES> vertices;

public:
    Rhombus() = default;
    Rhombus(const Point& p1, const Point& p2, const Point& p3, const Point& p4);

    Rhombus(const Rhombus& other) : vertices(other.vertices) {}
    Rhombus(Rhombus&& other) noexcept : vertices(std::move(other.vertices)) {}

    Rhombus& operator=(const Rhombus& other) {
        if (this != &other) {
            vertices = other.vertices;
        }
        return *this;
    }

    Rhombus& operator=(Rhombus&& other) noexcept {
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