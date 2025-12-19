#ifndef OVERLOAD_H
#define OVERLOAD_H
#include <bits/stdc++.h>
using namespace std;
class MyString{
    string str;
public:
    MyString(std::string s);
    bool operator==(MyString s2);
    MyString operator+=(MyString s2);
    MyString operator/(int);
    MyString operator++();
    MyString operator++(int);
    friend std::ostream& operator<<(std::ostream& os, MyString &s);
};
#endif

