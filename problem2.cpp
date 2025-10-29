#include <iostream>

using namespace std;

int main() {
    int num_arr;
    cout << "Enter the number of integers in array: ";
    cin >> num_arr;
    int arr[num_arr];
    cout << "Enter the Array Elements: ";
    int sum = 0;
    for (int i = 0; i < num_arr; i++) {
        cin >> arr[i];
        sum += arr[i];
    }
    cout << double(sum)/num_arr<< endl;
    return 0;
}