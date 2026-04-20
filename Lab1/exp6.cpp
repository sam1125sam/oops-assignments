#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    number += 10;
    cout << "After += 10: " << number << endl;

    number -= 5;
    cout << "After -= 5: " << number << endl;

    return 0;
}
