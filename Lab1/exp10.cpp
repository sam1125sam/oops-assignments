#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 == 0)
        cout << "Using if-else: Even" << endl;
    else
        cout << "Using if-else: Odd" << endl;

    cout << "Using conditional operator: "
         << ((number % 2 == 0) ? "Even" : "Odd") << endl;

    return 0;
}
