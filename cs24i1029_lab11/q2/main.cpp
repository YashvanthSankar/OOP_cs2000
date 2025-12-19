#include "queue.h"

int main() {
    cout << "=== Queue of Floats ===\n";
    ExtendedQueue<float> floatQueue;
    floatQueue.enqueue(1.5);
    floatQueue.enqueue(2.7);
    floatQueue.enqueue(3.9);

    cout << "Front element: " << floatQueue.peek() << endl;
    floatQueue.display();
    floatQueue.dequeue();
    cout << "After dequeue, front element: " << floatQueue.peek() << endl;
    cout << "Queue size: " << floatQueue.size() << endl;

    cout << "\n=== Queue of Strings ===\n";
    ExtendedQueue<string> stringQueue;
    stringQueue.enqueue("Hello");
    stringQueue.enqueue("Template");
    stringQueue.enqueue("Queue");
    stringQueue.display();

    cout << "\n=== Queue of Books ===\n";
    ExtendedQueue<Book> bookQueue;
    bookQueue.enqueue(Book("C++ Primer", 499.50));
    bookQueue.enqueue(Book("Effective C++", 599.75));
    bookQueue.enqueue(Book("Design Patterns", 699.00));

    cout << "Front book:\n";
    bookQueue.peek().display();

    cout << "\nDisplaying all books:\n";
    bookQueue.display();

    return 0;
}

