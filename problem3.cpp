#include <iostream>

using namespace std;

void minOf(int a[], int size) {
    int min = a[0];
    for (int i = 0; i < size; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    cout <<"Min= " << min << endl;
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
    minOf(arr, num_arr);
    return 0;
}