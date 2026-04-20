#include <iostream>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 5, b = 10;
    double x = 2.5, y = 7.5;

    swapValues(a, b);
    swapValues(x, y);

    cout << "Integers after swap: " << a << " " << b << endl;
    cout << "Doubles after swap: " << x << " " << y << endl;
    return 0;
}
