#ifndef TEMPLETE_H_INCLUDED
#define TEMPLETE_H_INCLUDED

#include <iostream>
using namespace std;

template <typename T>
class Stack {
private:
    T* data;
    int capacity;
    int top;

public:
    Stack(int size = 10) {
        capacity = size;
        top = -1;
        data = new T[capacity];
    }
    ~Stack() {
        delete[] data;
    }

    // Copy Constructor
    Stack(const Stack& other) {
        capacity = other.capacity;
        top = other.top;
        data = new T[capacity];

        for (int i = 0; i <= top; i++) {
            data[i] = other.data[i];
        }
    }

    // Assignment Operator
    Stack& operator=(const Stack& other) {
        if (this != &other) {
            delete[] data;

            capacity = other.capacity;
            top = other.top;
            data = new T[capacity];

            for (int i = 0; i <= top; i++) {
                data[i] = other.data[i];
            }
        }
        return *this;
    }


    void push(T value) {
        if (isFull()) {
            cout << "Stack is full!" << endl;
            return;
        }
        top++;
        data[top] = value;
    }

    T pop() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return T();  // Return default value
        }
        T value = data[top];
        top--;
        return value;
    }

    T peek() const {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return T();  // Return default value
        }
        return data[top];
    }

    bool isEmpty() const {
        return top == -1;
    }

    bool isFull() const {
        return top == capacity - 1;
    }

    int size() const {
        return top + 1;
    }

    // Print all elements
    void print() const {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return;
        }

        cout << "Stack (bottom to top): ";
        for (int i = 0; i <= top; i++) {
            cout << data[i];
            if (i < top) cout << " -> ";
        }
        cout << endl;
    }
};


#endif // TEMPLETE_H_INCLUDED
