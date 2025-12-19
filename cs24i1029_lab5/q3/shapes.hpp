#ifndef SHAPES_HPP
#define SHAPES_HPP

#include <iostream>
using namespace std;

class Point
{
private:
    double x, y;

public:
    Point(double x = 0, double y = 0);
    void setPoint(double x, double y);
    void display() const;
};

class Circle
{
private:
    Point center;
    double radius;

public:
    Circle(double x = 0, double y = 0, double r = 0);
    void setCircle(double x, double y, double r);
    double area() const;
    double getRadius() const;
    void display() const;
};

class Cylinder
{
private:
    Circle base;
    double height;

public:
    Cylinder(double x = 0, double y = 0, double r = 0, double h = 0);
    void setCylinder(double x, double y, double r, double h);
    double volume() const;
    double surfaceArea() const;
    void display() const;
};

#endif
