#ifndef EQUAL_H
#define EQUAL_H

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

template <class T>
bool isEqual(T a, T b);

template <>
bool isEqual<string>(string a, string b);

#include "equal.tpp"

#endif

