#include <iostream>
using namespace std;

class SafeArray {
    int arr[5];

public:
    SafeArray() {
        for (int i = 0; i < 5; i++)
            arr[i] = i + 1;
    }

    int &operator[](int index) {
        if (index < 0 || index >= 5) {
            cout << "Array index out of bounds. Returning first element." << endl;
            return arr[0];
        }
        return arr[index];
    }
};

int main() {
    SafeArray a;
    cout << a[2] << endl;
    cout << a[8] << endl;
    return 0;
}
