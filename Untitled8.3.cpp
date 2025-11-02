#include <iostream>
using namespace std;

int main() {
    int a[5] = {1, 3, 5, 7, 9}; 

    bool coSoChan = false; 

    cout << "Cac so chan trong mang la: ";

    for (int i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            cout << a[i] << " ";
            coSoChan = true;
        }
    }

    if (coSoChan == false) {
        cout << "Mang khong co so chan";
    }

    return 0;
}