#ifndef MYARRAY_H
#define MYARRAY_H

#include <bits/stdc++.h>
using namespace std;

class MyArray
{
private:
    vector<int> arr;

public:
    MyArray(int size);
    void operator()(int value);
    int &operator[](int index);
    bool operator==(const MyArray &other) const;
    bool operator!=(const MyArray &other) const;
    void display() const;
};

#endif
