#include <iostream>

using namespace std;

void typesOfElements(char a[], int size) {
    int lowercase =0, uppercase = 0, dig=0, spec =0;
    for (int i = 0; i < size; i++) {
        if (a[i] <= 90 && a[i] >= 65) {
            uppercase++;
        }
        else if (a[i] >= 97 && a[i] <= 122) {
            lowercase++;
        }
        else if (a[i] >=48 & a[i] <= 57) {
            dig++;
        }
        else {
            spec++;
        }
    }
    cout << "Lowercase: " << lowercase << " \n" << "Uppercases: "  << uppercase << " \n" << "Digits: " << dig << " \n" << "Specials: "<< spec << endl;
}

int main() {
    int num_arr;
    cout << "Enter the number of integers in array: ";
    cin >> num_arr;
    char arr[num_arr];
    cout << "Enter the Array Elements: ";
    for (int i = 0; i < num_arr; i++) {
        cin >> arr[i];
    }
    typesOfElements(arr, num_arr);
    return 0;
}