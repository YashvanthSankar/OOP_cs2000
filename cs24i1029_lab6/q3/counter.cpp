#include "counter.hpp"

// constructor
Counter::Counter(int v) : value(v) {}

// display
void Counter::display() const {
    cout << value << endl;
}

// pre-increment (++obj)
Counter& Counter::operator++() {
    ++value;
    return *this;
}

// post-increment (obj++)
Counter Counter::operator++(int) {
    Counter temp = *this;
    value++;
    return temp;
}

// pre-decrement (--obj)
Counter& operator--(Counter &c) {
    --c.value;
    return c;
}

// post-decrement (obj--)
Counter operator--(Counter &c, int) {
    Counter temp = c;
    c.value--;
    return temp;
}
