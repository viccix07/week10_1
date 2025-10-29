#include <iostream>

using namespace std;

int main() {
    int num_arr;
    cout << "Enter the number of integers in array: ";
    cin >> num_arr;
    int nums[num_arr];
    cout << "Enter the Array Elements: ";
    for (int i = 0; i < num_arr; i++) {
        cin >> nums[i];

    }
    int target;
    cout << "Enter the target number: ";
    cin >> target;
    for (int i = 0; i < num_arr; i++) {
        for (int j = i + 1; j < num_arr; j++) {
            if (nums[j] + nums[i] == target) {
                cout << '['<< i << ", " << j << ']' << endl;
                return 0;
            }
        }
    }
}