#ifndef OBJECT_HPP
#define OBJECT_HPP

#include <iostream>
using namespace std;

class Object {
private:
    static int staticCount;   // static storage (shared among all objects)
    int normalCount;          // automatic storage (per object)
    mutable int mutableVar;   // mutable allows modification even in const functions

public:
    Object();                // constructor
    void increment();         // increments values
    void display() const;     // const function to show mutable behavior
    static void showStatic(); // show static value
};

#endif
