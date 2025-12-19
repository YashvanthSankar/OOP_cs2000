#include "stack.h"

Student::Student(string n, int m) : name(n), marks(m) {}

void Student::display() const {
    cout << "Name: " << name << ", Marks: " << marks << endl;
}

