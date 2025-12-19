#include "shape.hpp"
#include <cmath>

Point::Point(double x, double y) : x(x), y(y) {}
void Point::printShapeName() const { std::cout << "Point"; }
void Point::printShapeDetails() const { std::cout << "Point(" << x << ", " << y << ")"; }
double Point::area() const { return 0.0; }
double Point::volume() const { return 0.0; }
std::istream& operator>>(std::istream& in, Point& p) { in >> p.x >> p.y; return in; }
std::ostream& operator<<(std::ostream& out, const Point& p) { out << "(" << p.x << ", " << p.y << ")"; return out; }

Circle::Circle(double x, double y, double r) : Point(x, y), radius(r) {}
void Circle::printShapeName() const { std::cout << "Circle"; }
void Circle::printShapeDetails() const { std::cout << "Center: (" << x << ", " << y << "), Radius: " << radius; }
double Circle::area() const { return M_PI * radius * radius; }
double Circle::volume() const { return 0.0; }
std::istream& operator>>(std::istream& in, Circle& c) { in >> c.x >> c.y >> c.radius; return in; }
std::ostream& operator<<(std::ostream& out, const Circle& c) { out << "Center: (" << c.x << ", " << c.y << "), Radius: " << c.radius; return out; }

Cylinder::Cylinder(double x, double y, double r, double h) : Circle(x, y, r), height(h) {}
void Cylinder::printShapeName() const { std::cout << "Cylinder"; }
void Cylinder::printShapeDetails() const {
    std::cout << "Center: (" << x << ", " << y << "), Radius: " << radius << ", Height: " << height;
}
double Cylinder::area() const { return 2 * M_PI * radius * (radius + height); }
double Cylinder::volume() const { return M_PI * radius * radius * height; }
std::istream& operator>>(std::istream& in, Cylinder& cy) { in >> cy.x >> cy.y >> cy.radius >> cy.height; return in; }
std::ostream& operator<<(std::ostream& out, const Cylinder& cy) {
    out << "Center: (" << cy.x << ", " << cy.y << "), Radius: " << cy.radius << ", Height: " << cy.height;
    return out;
}

