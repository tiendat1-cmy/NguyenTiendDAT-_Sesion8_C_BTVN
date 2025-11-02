#include <iostream>
using namespace std;

int main() {
    int a[5] = {4, 7, 1, 9, 3}; 

    int max = a[0];
    int min = a[0];

    for (int i = 1; i < 5; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }

    cout << "Phan tu lon nhat la: " << max << endl;
    cout << "Phan tu nho nhat la: " << min << endl;

    return 0;
}