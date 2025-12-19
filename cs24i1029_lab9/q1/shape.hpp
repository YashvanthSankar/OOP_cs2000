#ifndef SHAPE_HPP
#define SHAPE_HPP

#include <iostream>

class Point {
protected:
    double x, y;
public:
    Point(double x = 0, double y = 0);
    friend std::istream& operator>>(std::istream& in, Point& p);
    friend std::ostream& operator<<(std::ostream& out, const Point& p);
};

class Circle : public Point {
protected:
    double radius;
public:
    Circle(double x = 0, double y = 0, double r = 0);
    double area() const;
    friend std::istream& operator>>(std::istream& in, Circle& c);
    friend std::ostream& operator<<(std::ostream& out, const Circle& c);
};

class Cylinder : public Circle {
private:
    double height;
public:
    Cylinder(double x = 0, double y = 0, double r = 0, double h = 0);
    double area() const;
    double volume() const;
    friend std::istream& operator>>(std::istream& in, Cylinder& cy);
    friend std::ostream& operator<<(std::ostream& out, const Cylinder& cy);
};

#endif // SHAPE_HPP

