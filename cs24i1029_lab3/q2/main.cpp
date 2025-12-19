#include "time.hpp"
#include <bits/stdc++.h>
using namespace std;

int main()
{
    time t24;
    cout << "Enter time in 24-hour format (HH MM SS): ";
    t24.read_time();

    time t12 = t24.convertTo12HrsFormat();
    cout << "Time in 12-hour format: ";
    t12.display_time();

    return 0;
}
