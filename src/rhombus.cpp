#include "../include/rhombus.h"
#include <stdexcept>

Rhombus::Rhombus(const Point& p1, const Point& p2, const Point& p3, const Point& p4) {
    vertices = {p1, p2, p3, p4};
}


bool Rhombus::operator==(const Figure& other) const {
    const Rhombus* otherRhombus = dynamic_cast<const Rhombus*>(&other);
    if (!otherRhombus) return false;

    return vertices == otherRhombus->vertices;
}

Point Rhombus::geometricCenter() const {
    double centerX = 0, centerY = 0;
    for (const auto& vertex : vertices) {
        centerX += vertex.x;
        centerY += vertex.y;
    }
    return Point(centerX / NUM_VERTICES, centerY / NUM_VERTICES);
}

double Rhombus::area() const {
    double d1 = std::sqrt(std::pow(vertices[0].x - vertices[2].x, 2) +
                         std::pow(vertices[0].y - vertices[2].y, 2));
    double d2 = std::sqrt(std::pow(vertices[1].x - vertices[3].x, 2) +
                         std::pow(vertices[1].y - vertices[3].y, 2));
    return (d1 * d2) / 2.0;
}

void Rhombus::print(std::ostream& os) const {
    os << "Rhombus: ";
    for (size_t i = 0; i < vertices.size(); ++i) {
        os << "(" << vertices[i].x << ", " << vertices[i].y << ")";
        if (i != vertices.size() - 1) os << " ";
    }
}

void Rhombus::read(std::istream& is) {
    for (size_t i = 0; i < NUM_VERTICES; ++i) {
        double x, y;
        is >> x >> y;
        vertices[i] = Point(x, y);
    }
}