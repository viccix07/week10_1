#include <iostream>

using namespace std;

int indexOfLargestElement(int arr[], int size) {
    int max = arr[0];
    int index=0;
    for (int i = 1; i < size; i++) {
        if (arr[i] >= max) {
            index = i;
            max = arr[i];
        }
    }
    return index;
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
    cout << indexOfLargestElement(arr, num_arr);
    return 0;
}