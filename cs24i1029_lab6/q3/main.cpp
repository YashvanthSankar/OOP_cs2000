#include <iostream>
#include "counter.hpp"
using namespace std;

int main() {
    int n;
    cout<<"Enter initial value for Counter: ";
    cin >> n;
    Counter x(n);

    cout << "Original: ";
    x.display();

    cout << "Pre-increment (++x): ";
    (++x).display();

    cout << "Post-increment (x++): ";
    (x++).display();

    cout << "After Post-increment: ";
    x.display();

    cout << "Pre-decrement (--x): ";
    (--x).display();

    cout << "Post-decrement (x--): ";
    (x--).display();

    cout << "After Post-decrement: ";
    x.display();

    return 0;
}
