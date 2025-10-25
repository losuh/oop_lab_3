#include "../include/fivesquare.h"
#include <stdexcept>

Fivesquare::Fivesquare(const Point& p1, const Point& p2, const Point& p3, const Point& p4, const Point& p5) {
    vertices = {p1, p2, p3, p4, p5};
}

Fivesquare::Fivesquare(const Fivesquare& other) {
    vertices = other.vertices;
}

Fivesquare::Fivesquare(Fivesquare&& other) noexcept {
    vertices = std::move(other.vertices);
}

Fivesquare& Fivesquare::operator=(const Fivesquare& other) {
    if (this != &other) {
        vertices = other.vertices;
    }
    return *this;
}

Fivesquare& Fivesquare::operator=(Fivesquare&& other) noexcept {
    if (this != &other) {
        vertices = std::move(other.vertices);
    }
    return *this;
}

bool Fivesquare::operator==(const Figure& other) const {
    const Fivesquare* otherFivesquare = dynamic_cast<const Fivesquare*>(&other);
    if (!otherFivesquare) return false;

    return vertices == otherFivesquare->vertices;
}

Point Fivesquare::geometricCenter() const {
    double centerX = 0, centerY = 0;
    for (const auto& vertex : vertices) {
        centerX += vertex.x;
        centerY += vertex.y;
    }
    return Point(centerX / 5, centerY / 5);
}

double Fivesquare::area() const {
    double area = 0.0;
    int n = vertices.size();

    for (int i = 0; i < n; ++i) {
        int j = (i + 1) % n;
        area += vertices[i].x * vertices[j].y;
        area -= vertices[j].x * vertices[i].y;
    }

    return std::abs(area) / 2.0;
}

void Fivesquare::print(std::ostream& os) const {
    os << "Fivesquare: ";
    for (size_t i = 0; i < vertices.size(); ++i) {
        os << "(" << vertices[i].x << ", " << vertices[i].y << ")";
        if (i != vertices.size() - 1) os << " ";
    }
}

void Fivesquare::read(std::istream& is) {
    vertices.clear();
    for (int i = 0; i < 5; ++i) {
        double x, y;
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}