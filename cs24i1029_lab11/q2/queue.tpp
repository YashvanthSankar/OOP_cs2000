
template <class T>
void QueueBase<T>::enqueue(const T& item) {
    elements.push_back(item);
}

template <class T>
void QueueBase<T>::dequeue() {
    if (!elements.empty())
        elements.erase(elements.begin());
    else
        cout << "Queue is empty, cannot dequeue.\n";
}

template <class T>
T QueueBase<T>::peek() const {
    if (!elements.empty())
        return elements.front();
    throw runtime_error("Queue is empty, cannot peek.");
}

template <class T>
bool QueueBase<T>::isEmpty() const {
    return elements.empty();
}

template <class T>
int QueueBase<T>::size() const {
    return elements.size();
}

template <class T>
void ExtendedQueue<T>::display() const {
    if (this->elements.empty()) {
        cout << "Queue is empty.\n";
        return;
    }
    cout << "Queue elements:\n";
    for (const auto& elem : this->elements)
        cout << elem << " ";
    cout << endl;
}

template <>
inline void ExtendedQueue<Book>::display() const {
    if (this->elements.empty()) {
        cout << "Queue is empty.\n";
        return;
    }
    cout << "Books in queue:\n";
    for (const auto& book : this->elements)
        book.display();
}

