#ifndef STACK_H
#define STACK_H

#include <iostream>
#include <vector>
#include <stdexcept>
#include <string>
using namespace std;

template <class T>
class Stack {
private:
    vector<T> elements;

public:
    void push(const T& item);
    void pop();
    T peek() const;
    bool isEmpty() const;
    int size() const;
};

class Student {
private:
    string name;
    int marks;
public:
    Student(string n = "", int m = 0);
    void display() const;
};
#include "stack.tpp"

#endif

