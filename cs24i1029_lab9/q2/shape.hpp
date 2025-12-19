#ifndef SHAPE_HPP
#define SHAPE_HPP

#include <iostream>

// Abstract base class
class Shape {
public:
    virtual void printShapeName() const = 0;
    virtual void printShapeDetails() const = 0;
    virtual double area() const = 0;
    virtual double volume() const = 0;
    virtual ~Shape() {}
};

class Point : public Shape {
protected:
    double x, y;
public:
    Point(double x = 0, double y = 0);
    void printShapeName() const override;
    void printShapeDetails() const override;
    double area() const override;      // 0 for Point
    double volume() const override;    // 0 for Point
    friend std::istream& operator>>(std::istream& in, Point& p);
    friend std::ostream& operator<<(std::ostream& out, const Point& p);
};

class Circle : public Point {
protected:
    double radius;
public:
    Circle(double x = 0, double y = 0, double r = 0);
    void printShapeName() const override;
    void printShapeDetails() const override;
    double area() const override;
    double volume() const override;    // 0 for Circle
    friend std::istream& operator>>(std::istream& in, Circle& c);
    friend std::ostream& operator<<(std::ostream& out, const Circle& c);
};

class Cylinder : public Circle {
private:
    double height;
public:
    Cylinder(double x = 0, double y = 0, double r = 0, double h = 0);
    void printShapeName() const override;
    void printShapeDetails() const override;
    double area() const override;
    double volume() const override;
    friend std::istream& operator>>(std::istream& in, Cylinder& cy);
    friend std::ostream& operator<<(std::ostream& out, const Cylinder& cy);
};

#endif // SHAPE_HPP

