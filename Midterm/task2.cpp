#include <iostream>
using namespace std;

class Queue {
    int arr[50];
    int size;

public:
    Queue() {
        size = 0;
    }

    bool isEmpty() {
        return size == 0;
    }

    bool isFull() {
        return size == 50;
    }

    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is full" << endl;
            return;
        }

        arr[size] = x;
        size++;
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }

        int value = arr[0];

        for (int i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        size--;
        return value;
    }

    int front() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }

        return arr[0];
    }

    void display() {
        if (isEmpty()) {
            cout << "Empty";
            return;
        }

        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
    }
};

class MyStack {
    Queue q1, q2;

public:
    bool isEmpty() {
        return q1.isEmpty();
    }

    void push(int x) {
        if (q1.isFull()) {
            cout << "Stack is full" << endl;
            return;
        }

        q2.enqueue(x);

        while (!q1.isEmpty()) {
            q2.enqueue(q1.dequeue());
        }

        while (!q2.isEmpty()) {
            q1.enqueue(q2.dequeue());
        }
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return -1;
        }

        return q1.dequeue();
    }

    int top() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return -1;
        }

        return q1.front();
    }

    void display() {
        cout << "q1: ";
        q1.display();

        cout << " | q2: ";
        q2.display();

        cout << endl;
    }
};

int main() {
    MyStack s;

    s.push(15);
    cout << "Push 15: ";
    s.display();

    s.push(25);
    cout << "Push 25: ";
    s.display();

    s.push(35);
    cout << "Push 35: ";
    s.display();

    cout << "Popped: " << s.pop() << endl;
    s.display();

    s.push(45);
    cout << "Push 45: ";
    s.display();

    cout << "Top: " << s.top() << endl;
    s.display();

    cout << "Popped: " << s.pop() << endl;
    s.display();

    return 0;
}