#include "date.hpp"

bool Date::isLeapYear(int y) const {
    return ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0));
}

int Date::daysInMonth(int m, int y) const {
    switch (m) {
        case 2: return isLeapYear(y) ? 29 : 28;
        case 4: case 6: case 9: case 11: return 30;
        default: return 31;
    }
}

Date::Date(int d, int m, int y) : day(d), month(m), year(y) {}

// Pre-increment
Date& Date::operator++() {
    ++day;
    if (day > daysInMonth(month, year)) {
        day = 1;
        ++month;
        if (month > 12) {
            month = 1;
            ++year;
        }
    }
    return *this;
}

// Post-increment
Date Date::operator++(int) {
    Date temp = *this;
    ++(*this);
    return temp;
}

// Increment by N days
Date& Date::operator+=(int n) {
    while (n > 0) {
        ++(*this);
        --n;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& out, const Date& dt) {
    if (dt.day < 10) out << '0';
    out << dt.day << '/';
    if (dt.month < 10) out << '0';
    out << dt.month << '/' << dt.year;
    return out;
}

