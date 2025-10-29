#include <iostream>

using namespace std;

int main() {
    srand(time(NULL));
    int n[10000];
    int one=0, two=0, three=0, four=0,five=0,six=0;
    for (int i = 0; i < 10000; i++) {
        n[i] = rand() % 6+1;
        if (n[i] == 1) one++;
        if (n[i] == 2) two++;
        if (n[i] == 3) three++;
        if (n[i] == 4) four++;
        if (n[i] == 5) five++;
        if (n[i] == 6) six++;
    }
    cout << "1s: " << one << endl;
    cout << "2s: " << two << endl;
    cout << "3s: " << three << endl;
    cout << "4s: " << four << endl;

    cout << "5s: " << five << endl;
    cout << "6s: " << six << endl;
    return 0;
}