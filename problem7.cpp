#include <iostream>

using namespace std;

int main() {
    int num_arr;
    cout << "Enter the number of integers in array: ";
    cin >> num_arr;
    int arr[num_arr];
    cout << "Enter the Array Elements: ";
    for (int i = 0; i < num_arr; i++) {
        cin >> arr[i];
    }
    int ans;
    for (int i = 0; i < num_arr - 1; i++) {
        for (int j = i + 1; j < num_arr; j++) {
            if (arr[i] > arr[j]) {
                ans = arr[i];
                arr[i] = arr[j];
                arr[j] = ans;
            }
        }
    }
    for (int i = 0; i < num_arr; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}