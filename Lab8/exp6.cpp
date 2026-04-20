#include <iostream>
using namespace std;

template <typename T>
class Stack {
    T arr[50];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T value) {
        if (top == 49)
            cout << "Stack overflow." << endl;
        else
            arr[++top] = value;
    }

    void pop() {
        if (top == -1)
            cout << "Stack underflow." << endl;
        else
            cout << "Popped: " << arr[top--] << endl;
    }
};

int main() {
    Stack<int> s;
    s.push(10);
    s.push(20);
    s.pop();
    s.pop();
    return 0;
}
