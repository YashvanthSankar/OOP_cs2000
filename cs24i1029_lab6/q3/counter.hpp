#ifndef COUNTER_HPP
#define COUNTER_HPP

#include <iostream>
using namespace std;

class Counter {
    int value;
public:
    Counter(int v = 0);
    void display() const;
    Counter& operator++();
    Counter operator++(int);
    friend Counter& operator--(Counter &c);
    friend Counter operator--(Counter &c, int);
};

#endif
