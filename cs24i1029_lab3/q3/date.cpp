#include <bits/stdc++.h>
#include "date.hpp"
using namespace std;

Date::Date()
{
    // set default to 1st January 2000
    day = 1;
    month = 1;
    year = 2000;
}

const std::string Date::daysOfTheWeek[7] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};

void Date::readDate()
{
    cout << "Enter day: ";
    cin >> day;
    cout << "Enter month: ";
    cin >> month;
    cout << "Enter year: ";
    cin >> year;
}

std::string Date::getDayOfTheWeek()
{
    // calculate the day of the week using Zeller's Congruence
    if (month == 1)
    {
        month = 13;
        year--;
    }
    if (month == 2)
    {
        month = 14;
        year--;
    }
    int q = day;
    int m = month;
    int k = year % 100;
    int j = year / 100;
    int h = q + 13 * (m + 1) / 5 + k + k / 4 +
            j / 4 + 5 * j;
    h = h % 7;
    return daysOfTheWeek[h];
}

void Date::displayDayOfTheWeek()
{
    cout << "The day of the week is: " << getDayOfTheWeek() << endl;
}
