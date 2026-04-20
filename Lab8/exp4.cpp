#include <iostream>
using namespace std;

template <typename T>
int linearSearch(T arr[], int n, T key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i;
    return -1;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int key = 30;
    int position = linearSearch(arr, 5, key);

    if (position == -1)
        cout << "Element not found." << endl;
    else
        cout << "Element found at index " << position << endl;

    return 0;
}
