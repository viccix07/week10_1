#include <iostream>

using namespace std;

int indexOfLargestElement(int arr[], int size) {
    int diff = arr[0];
    int index = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] != diff) {
            index = i;
            diff = arr[i];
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
        cin >> arr[i];;
    }
    cout << endl << indexOfLargestElement(arr, num_arr) << endl;
    return 0;
}
