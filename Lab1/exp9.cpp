#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Enter expression (example: 5 + 2): ";
    cin >> a >> op >> b;

    switch (op) {
    case '+':
        cout << "Result = " << a + b << endl;
        break;
    case '-':
        cout << "Result = " << a - b << endl;
        break;
    case '*':
        cout << "Result = " << a * b << endl;
        break;
    case '/':
        if (b == 0)
            cout << "Division by zero is not allowed." << endl;
        else
            cout << "Result = " << a / b << endl;
        break;
    default:
        cout << "Invalid operator." << endl;
    }

    return 0;
}
