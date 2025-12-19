#include "queue.h"

Book::Book(string t, float p) : title(t), price(p) {}

void Book::display() const {
    cout << "Title: " << title << ", Price: " << price << endl;
}

