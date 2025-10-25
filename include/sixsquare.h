#ifndef SIXSQUARE_H
#define SIXSQUARE_H

#include "figure.h"

class Sixsquare : public Figure {
public:
    Sixsquare() = default;
    Sixsquare(const Point& p1, const Point& p2, const Point& p3, const Point& p4, const Point& p5, const Point& p6);
    Sixsquare(const Sixsquare& other);
    Sixsquare(Sixsquare&& other) noexcept;

    Sixsquare& operator=(const Sixsquare& other);
    Sixsquare& operator=(Sixsquare&& other) noexcept;

    bool operator==(const Figure& other) const override;

    Point geometricCenter() const override;
    double area() const override;

protected:
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
};

#endif