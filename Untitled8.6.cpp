#include <iostream>
using namespace std;

int main() {
    
    int a[5] = {1, 2, 3, 4, 5};

   
    for (int i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            a[i] = a[i] + 3;
        } else {
            a[i] = a[i] + 2; 
        }
    }

  
    cout << "[";
    for (int i = 0; i < 5; i++) {
        cout << a[i];
        if (i < 4) cout << ","; 
    }
    cout << "]" << endl;

    return 0;
}