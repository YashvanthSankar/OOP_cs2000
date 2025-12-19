#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <vector>
#include <stdexcept>
#include <string>
using namespace std;

template <class T>
class QueueBase {
protected:
    vector<T> elements;
public:
    void enqueue(const T& item);
    void dequeue();
    T peek() const;
    bool isEmpty() const;
    int size() const;
};

template <class T>
class ExtendedQueue : public QueueBase<T> {
public:
    void display() const;
};

class Book {
private:
    string title;
    float price;
public:
    Book(string t = "", float p = 0.0);
    void display() const;
};

#include "queue.tpp"

#endif

