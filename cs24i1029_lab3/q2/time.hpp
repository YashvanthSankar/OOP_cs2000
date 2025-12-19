#ifndef TIME_HPP
#define TIME_HPP

#include <string>

class time
{
private:
    int hours;
    int minutes;
    int seconds;
    std::string period;

public:
    time();
    void read_time();
    void display_time();
    time convertTo12HrsFormat();
};

#endif