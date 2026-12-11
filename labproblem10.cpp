#include <iostream>
using namespace std;

template <typename T, int N>
T secondLargest(T (&arr)[N]) {
    T first = arr[0], second = arr[0];
    for(int i=1; i<N; i++) {
        if(arr[i] > first) {
            second = first;
            first = arr[i];
        } else if(arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }
    return second;
}

int main() {
    int arr1[] = {10, 20, 30, 40, 50};
    double arr2[] = {1.1, 3.3, 2.2, 5.5};
    
    cout << "Second Largest int: " << secondLargest(arr1) << endl;
    cout << "Second Largest double: " << secondLargest(arr2) << endl;
}