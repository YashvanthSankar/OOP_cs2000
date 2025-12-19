#include "shapes.hpp"
#include <cmath>

Point::Point(double x, double y) : x(x), y(y) {}

void Point::setPoint(double xVal, double yVal)
{
    x = xVal;
    y = yVal;
}

void Point::display() const
{
    cout << "(" << x << ", " << y << ")";
}

Circle::Circle(double x, double y, double r) : center(x, y), radius(r) {}

void Circle::setCircle(double x, double y, double r)
{
    center.setPoint(x, y);
    radius = r;
}

double Circle::area() const
{
    return M_PI * radius * radius;
}

double Circle::getRadius() const
{
    return radius;
}

void Circle::display() const
{
    cout << "Circle Center: ";
    center.display();
    cout << " | Radius: " << radius
         << " | Area: " << area() << endl;
}

Cylinder::Cylinder(double x, double y, double r, double h) : base(x, y, r), height(h) {}

void Cylinder::setCylinder(double x, double y, double r, double h)
{
    base.setCircle(x, y, r);
    height = h;
}

double Cylinder::volume() const
{
    return base.area() * height;
}

double Cylinder::surfaceArea() const
{
    return 2 * base.area() + 2 * M_PI * base.getRadius() * height;
}

void Cylinder::display() const
{
    cout << "Cylinder Details:" << endl;
    base.display();
    cout << "Height: " << height
         << " | Volume: " << volume()
         << " | Surface Area: " << surfaceArea() << endl;
}
