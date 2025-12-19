#ifndef DATE_HPP
#define DATE_HPP

#include <iostream>

class Date {
private:
    int day, month, year;
    bool isLeapYear(int y) const;
    int daysInMonth(int m, int y) const;

public:
    Date(int d = 1, int m = 1, int y = 2000);
    // Pre-increment ++d
    Date& operator++();
    // Post-increment d++
    Date operator++(int);
    // Increment by N days
    Date& operator+=(int n);

    friend std::ostream& operator<<(std::ostream& out, const Date& dt);
};

#endif // DATE_HPP

