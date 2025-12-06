#include "../include/sixsquare.h"
#include <stdexcept>

Sixsquare::Sixsquare(const Point& p1, const Point& p2, const Point& p3, const Point& p4, const Point& p5, const Point& p6) {
    vertices = {p1, p2, p3, p4, p5, p6};
}


bool Sixsquare::operator==(const Figure& other) const {
    const Sixsquare* otherSixsquare = dynamic_cast<const Sixsquare*>(&other);
    if (!otherSixsquare) return false;

    return vertices == otherSixsquare->vertices;
}

Point Sixsquare::geometricCenter() const {
    double centerX = 0, centerY = 0;
    for (const auto& vertex : vertices) {
        centerX += vertex.x;
        centerY += vertex.y;
    }
    return Point(centerX / NUM_VERTICES, centerY / NUM_VERTICES);
}

double Sixsquare::area() const {
    double area = 0.0;

    for (size_t i = 0; i < NUM_VERTICES; ++i) {
        size_t j = (i + 1) % NUM_VERTICES;
        area += vertices[i].x * vertices[j].y;
        area -= vertices[j].x * vertices[i].y;
    }

    return std::abs(area) / 2.0;
}

void Sixsquare::print(std::ostream& os) const {
    os << "Sixsquare: ";
    for (size_t i = 0; i < vertices.size(); ++i) {
        os << "(" << vertices[i].x << ", " << vertices[i].y << ")";
        if (i != vertices.size() - 1) os << " ";
    }
}

void Sixsquare::read(std::istream& is) {
    for (size_t i = 0; i < NUM_VERTICES; ++i) {
        double x, y;
        is >> x >> y;
        vertices[i] = Point(x, y);
    }
}