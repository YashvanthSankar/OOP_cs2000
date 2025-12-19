#ifndef PRACTICE_HPP
#define PRACTICE_HPP

#include<bits/stdc++.h>
using namespace std;

class Counter{
    int x;
    public:
    Counter(int value=0);
    Counter& operator++();
    Counter operator++(int);
    void display() const;
    friend Counter& operator--(Counter& c);
    friend Counter operator--(Counter &c, int);
};

#endif
