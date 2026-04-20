#include <iostream>
using namespace std;

int main() {
    int daysLate;
    cout << "Enter number of days late: ";
    cin >> daysLate;

    if (daysLate > 30) {
        cout << "Membership cancelled." << endl;
    } else if (daysLate <= 0) {
        cout << "No fine." << endl;
    } else if (daysLate <= 5) {
        cout << "Fine = Rs. " << daysLate * 0.50 << endl;
    } else if (daysLate <= 10) {
        cout << "Fine = Rs. " << daysLate * 1.0 << endl;
    } else {
        cout << "Fine = Rs. " << daysLate * 5.0 << endl;
    }

    return 0;
}
