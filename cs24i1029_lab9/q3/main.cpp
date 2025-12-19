#include <iostream>
#include "date.hpp"

int main() {
    int d, m, y, increment;

    std::cout << "Enter date (day month year): ";
    std::cin >> d >> m >> y;
    Date date(d, m, y);

    std::cout << "Enter number of days to increment: ";
    std::cin >> increment;

    std::cout << "Original Date: " << date << std::endl;

    ++date;
    std::cout << "After Pre-increment (++d): " << date << std::endl;

    date++;
    std::cout << "After Post-increment (d++): " << date << std::endl;

    date += increment;
    std::cout << "After increment by " << increment << " days (d += " << increment << "): " << date << std::endl;

    return 0;
}


