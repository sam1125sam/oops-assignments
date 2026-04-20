#include <iostream>
using namespace std;

template <typename T>
class ArrayDisplay {
    T arr[20];
    int n;

public:
    void input() {
        cout << "Enter number of elements: ";
        cin >> n;
        cout << "Enter elements: ";
        for (int i = 0; i < n; i++)
            cin >> arr[i];
    }

    void display() {
        cout << "Array elements: ";
        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    ArrayDisplay<int> a;
    a.input();
    a.display();
    return 0;
}
