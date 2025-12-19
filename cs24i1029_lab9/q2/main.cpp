#include <iostream>
#include "shape.hpp"

void showDetails(Shape* s) {
    s->printShapeName();
    std::cout << " details: ";
    s->printShapeDetails();
    std::cout << ", Area: " << s->area() << ", Volume: " << s->volume() << std::endl;
}

int main() {
    Point p(1, 2);
    Circle c(3, 4, 5);
    Cylinder cy(6, 7, 2, 10);

    Shape* shapes[3];
    shapes[0] = &p;
    shapes[1] = &c;
    shapes[2] = &cy;

    for (int i = 0; i < 3; ++i)
        showDetails(shapes[i]);

    return 0;
}

