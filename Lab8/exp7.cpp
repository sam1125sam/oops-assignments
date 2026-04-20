#include <iostream>
using namespace std;

template <typename T>
class Queue {
    T arr[50];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    void enqueue(T value) {
        if (rear == 49)
            cout << "Queue overflow." << endl;
        else
            arr[++rear] = value;
    }

    void dequeue() {
        if (front > rear)
            cout << "Queue underflow." << endl;
        else
            cout << "Dequeued: " << arr[front++] << endl;
    }
};

int main() {
    Queue<string> q;
    q.enqueue("C++");
    q.enqueue("OOP");
    q.dequeue();
    q.dequeue();
    return 0;
}
