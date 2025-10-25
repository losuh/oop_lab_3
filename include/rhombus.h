#ifndef RHOMBUS_H
#define RHOMBUS_H

#include "figure.h"

class Rhombus : public Figure {
public:
    Rhombus() = default;
    Rhombus(const Point& p1, const Point& p2, const Point& p3, const Point& p4);
    Rhombus(const Rhombus& other);
    Rhombus(Rhombus&& other) noexcept;

    Rhombus& operator=(const Rhombus& other);
    Rhombus& operator=(Rhombus&& other) noexcept;

    bool operator==(const Figure& other) const override;

    Point geometricCenter() const override;
    double area() const override;

protected:
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
};

#endif