#include <iostream>
using namespace std;

template <typename T>
T findMinimum(T arr[], int n) {
    T minimum = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] < minimum)
            minimum = arr[i];
    return minimum;
}

int main() {
    int arr[] = {8, 4, 9, 2, 7};
    cout << "Minimum = " << findMinimum(arr, 5) << endl;
    return 0;
}
