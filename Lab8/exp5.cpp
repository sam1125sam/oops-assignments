#include <iostream>
using namespace std;

template <typename T>
void process(T value) {
    cout << "Single parameter: " << value << endl;
}

template <typename T>
void process(T first, T second) {
    cout << "Two same-type parameters: " << first << ", " << second << endl;
}

template <typename T, typename U>
void process(T first, U second) {
    cout << "Two different-type parameters: " << first << ", " << second << endl;
}

int main() {
    process(10);
    process(10, 20);
    process(10, 3.14);
    return 0;
}
