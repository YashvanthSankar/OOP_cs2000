#include <iostream>
#include "shape.hpp"

using namespace std;

int main() {
    Point p;
    Circle c;
    Cylinder cy;

    cout << "Enter point coordinates (x y): ";
    cin >> p;
    cout << "Point: " << p << std::endl;

    cout << "Enter circle center and radius (x y radius): ";
    cin >> c;
    cout << "Circle: " << c << ", Area: " << c.area() << std::endl;

    cout << "Enter cylinder center, radius and height (x y radius height): ";
    cin >> cy;
    cout << "Cylinder: " << cy << ", Surface Area: " << cy.area() << ", Volume: " << cy.volume() << std::endl;

    return 0;
}

