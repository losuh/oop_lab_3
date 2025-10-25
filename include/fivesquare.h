#ifndef FIVESQUARE_H
#define FIVESQUARE_H

#include "figure.h"

class Fivesquare : public Figure {
public:
    Fivesquare() = default;
    Fivesquare(const Point& p1, const Point& p2, const Point& p3, const Point& p4, const Point& p5);
    Fivesquare(const Fivesquare& other);
    Fivesquare(Fivesquare&& other) noexcept;

    Fivesquare& operator=(const Fivesquare& other);
    Fivesquare& operator=(Fivesquare&& other) noexcept;

    bool operator==(const Figure& other) const override;

    Point geometricCenter() const override;
    double area() const override;

protected:
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
};

#endif