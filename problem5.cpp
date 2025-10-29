#include <iostream>

using namespace std;

bool strictlyEqual(const int list1[], const int list2[], int size) {
    for (int i = 0; i < size; i++) {
        if (list1[i] != list2[i]) {
            return false;
        }
        else {
            return true;
        }
    }

}

int main() {
    int num_arr1;
    cout << "Enter the number of integers in first array: ";
    cin >> num_arr1;
    int arr1[num_arr1];
    cout << "Enter the Array Elements: ";
    for (int i = 0; i < num_arr1; i++) {
        cin >> arr1[i];
    }
    int num_arr2;
    cout << "Enter the number of integers in second array: ";
    cin >> num_arr2;
    int arr2[num_arr2];
    cout << "Enter the Array Elements: ";
    for (int i = 0; i < num_arr2; i++) {
        cin >> arr2[i];
    }
    if (num_arr1 != num_arr2) {
        cout << false;
    }
    else {
        cout << strictlyEqual(arr1, arr2, num_arr1);
    }
    return 0;
}