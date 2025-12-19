#include "array.hpp"
#include <bits/stdc++.h>
using namespace std;

MyArray::MyArray(int size)
{
    arr.resize(size, 0);
}

void MyArray::operator()(int value)
{
    for (auto &x : arr)
        x = value;
}

int &MyArray::operator[](int index)
{
    if (index < 0 || index >= arr.size())
    {
        throw out_of_range("Index out of range!");
    }
    return arr[index];
}

bool MyArray::operator==(const MyArray &other) const
{
    return arr == other.arr;
}

bool MyArray::operator!=(const MyArray &other) const
{
    return !(*this == other);
}

void MyArray::display() const
{
    for (int x : arr)
        cout << x << " ";
    cout << endl;
}
