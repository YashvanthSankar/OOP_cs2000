#include <bits/stdc++.h>
#include "array.hpp"
using namespace std;

int main()
{
    MyArray a1(5), a2(5);

    cout << "Filling a1 with 7 using function call operator...\n";
    a1(7);
    a1.display();

    cout << "Assigning values to a2 using subscript operator...\n";
    for (int i = 0; i < 5; i++)
    {
        a2[i] = i * 2;
    }
    a2.display();

    cout << "Comparing a1 and a2...\n";
    if (a1 == a2)
        cout << "a1 and a2 are equal\n";
    else
        cout << "a1 and a2 are NOT equal\n";

    cout << "Checking inequality...\n";
    if (a1 != a2)
        cout << "a1 and a2 are different\n";
    else
        cout << "a1 and a2 are same\n";

    return 0;
}
