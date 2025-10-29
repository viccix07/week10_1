#include <iostream>

using namespace std;

void reverseArray(int a[], int start, int end) {
    if (start < end) {
        int temp = a[end];
        a[end] = a[start];
        a[start] = temp;
        reverseArray(a, start + 1, end-1);
    }
}

int main() {
    int num_arr;
    cout << "Enter the number of integers in array: ";
    cin >> num_arr;
    int arr[num_arr];
    cout << "Enter the Array Elements: ";
    for (int i = 0; i < num_arr; i++) {
        cin >> arr[i];
    }
    reverseArray(arr, 0, num_arr - 1);
    for (int i = 0; i < num_arr; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}