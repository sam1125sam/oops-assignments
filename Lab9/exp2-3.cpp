#include <iostream>
using namespace std;

template <typename T>
T minEl(T arr[], int n) {
    T min = arr[0];
    for (int i=1; i<n; i++) {
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}

template <typename T>
T maxEl(T arr[], int n) {
    T max = arr[0];
    for (int i=1; i<n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}
int main(){

    int arr[] = {4, 5, 2, 1}; 
    int n = 4;
    cout << minEl(arr, n);
    cout << maxEl(arr, n);
    return 0;
}