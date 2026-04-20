#include <iostream>
using namespace std;

template <typename T>
class Stack {
    T arr[100];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T value) {
        arr[++top] = value;
    }

    T pop() {
        return arr[top--];
    }
};

int main() {
    Stack<int> s;
    s.push(10);
    cout << "Popped value = " << s.pop() << endl;
    return 0;
}
