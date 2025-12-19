#include "shape.hpp"
#include <cmath>

Point::Point(double x, double y) : x(x), y(y) {}

std::istream& operator>>(std::istream& in, Point& p) {
    in >> p.x >> p.y;
    return in;
}

std::ostream& operator<<(std::ostream& out, const Point& p) {
    out << "(" << p.x << ", " << p.y << ")";
    return out;
}

Circle::Circle(double x, double y, double r) : Point(x, y), radius(r) {}

double Circle::area() const {
    return M_PI * radius * radius;
}

std::istream& operator>>(std::istream& in, Circle& c) {
    in >> c.x >> c.y >> c.radius;
    return in;
}

std::ostream& operator<<(std::ostream& out, const Circle& c) {
    out << "Center: (" << c.x << ", " << c.y << "), Radius: " << c.radius;
    return out;
}

Cylinder::Cylinder(double x, double y, double r, double h) : Circle(x, y, r), height(h) {}

double Cylinder::area() const {
    // Surface area = 2 * base area + lateral area
    return 2 * Circle::area() + 2 * M_PI * radius * height;
}

double Cylinder::volume() const {
    return Circle::area() * height;
}

std::istream& operator>>(std::istream& in, Cylinder& cy) {
    in >> cy.x >> cy.y >> cy.radius >> cy.height;
    return in;
}

std::ostream& operator<<(std::ostream& out, const Cylinder& cy) {
    out << "Center: (" << cy.x << ", " << cy.y << "), Radius: " << cy.radius << ", Height: " << cy.height;
    return out;
}

