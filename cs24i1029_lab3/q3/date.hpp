#ifndef DATE_HPP
#define DATE_HPP

#include <bits/stdc++.h>

class Date
{
private:
    int day;
    int month;
    int year;
    static const std::string daysOfTheWeek[7];

public:
    Date();
    void readDate();
    std::string getDayOfTheWeek();
    void displayDayOfTheWeek();
};

#endif