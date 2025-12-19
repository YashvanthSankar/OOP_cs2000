#include "stack.h"

int main() {
    cout << "=== Stack of Integers ===\n";
    Stack<int> intStack;
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    cout << "Top element: " << intStack.peek() << endl;
    intStack.pop();
    cout << "After pop, top element: " << intStack.peek() << endl;
    cout << "Stack size: " << intStack.size() << endl;

    cout << "\n=== Stack of Strings ===\n";
    Stack<string> stringStack;
    stringStack.push("Hello");
    stringStack.push("C++");
    stringStack.push("World");
    cout << "Top element: " << stringStack.peek() << endl;
    stringStack.pop();
    cout << "After pop, top element: " << stringStack.peek() << endl;
    cout << "Stack size: " << stringStack.size() << endl;

    cout << "\n=== Stack of Students ===\n";
    Stack<Student> studentStack;
    studentStack.push(Student("Alice", 85));
    studentStack.push(Student("Bob", 92));
    studentStack.push(Student("Charlie", 78));

    cout << "Top Student:\n";
    studentStack.peek().display();

    cout << "Popping one student...\n";
    studentStack.pop();
    cout << "Now top Student:\n";
    studentStack.peek().display();

    cout << "Stack size: " << studentStack.size() << endl;

    return 0;
}

