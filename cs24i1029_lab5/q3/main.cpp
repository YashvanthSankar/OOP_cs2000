#include "shapes.hpp"

int main()
{
    int px, py;
    int cx, cy, cr;
    int cylx, cyly, cylr, cylh;

    cout << "Enter Point (x y): ";
    cin >> px >> py;
    cout << "Enter Circle (center_x center_y radius): ";
    cin >> cx >> cy >> cr;
    cout << "Enter Cylinder (center_x center_y radius height): ";
    cin >> cylx >> cyly >> cylr >> cylh;

    Point p(px, py);
    Circle c(cx, cy, cr);
    Cylinder cyl(cylx, cyly, cylr, cylh);

    cout << "Point" << endl;
    p.display();
    cout << endl;

    cout << "\nCircle" << endl;
    c.display();

    cout << "\nCylinder" << endl;
    cyl.display();

    return 0;
}
