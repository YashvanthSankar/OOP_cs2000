template <class T>
void Stack<T>::push(const T& item) {
    elements.push_back(item);
}

template <class T>
void Stack<T>::pop() {
    if (!elements.empty())
        elements.pop_back();
    else
        cout << "Stack is empty, cannot pop.\n";
}

template <class T>
T Stack<T>::peek() const {
    if (!elements.empty())
        return elements.back();
    throw runtime_error("Stack is empty, cannot peek.");
}

template <class T>
bool Stack<T>::isEmpty() const {
    return elements.empty();
}

template <class T>
int Stack<T>::size() const {
    return elements.size();
}

