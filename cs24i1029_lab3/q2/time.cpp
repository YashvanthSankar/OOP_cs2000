#include "time.hpp"
#include <bits/stdc++.h>
using namespace std;

time::time()
{
    hours = 0;
    minutes = 0;
    seconds = 0;
    period = "";
}

void time::read_time()
{
    cout << "Enter time in 24-hour format (HH MM SS): ";
    cin >> hours >> minutes >> seconds;
}

void time::display_time()
{
    cout << hours << ":" << minutes << ":" << seconds << " " << period << endl;
}

class time time::convertTo12HrsFormat()
{
    class time t12;
    t12.minutes = minutes;
    t12.seconds = seconds;
    if (hours == 0)
    {
        t12.hours = 12;

        t12.period = "AM";
    }
    else if (hours > 0 && hours < 12)
    {
        t12.hours = hours;

        t12.period = "AM";
    }
    else if (hours == 12)
    {
        t12.hours = 12;

        t12.period = "PM";
    }
    else
    {
        t12.hours = hours - 12;

        t12.period = "PM";
    }
    return t12;
}