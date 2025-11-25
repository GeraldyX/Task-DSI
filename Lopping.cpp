#include <iostream>
using namespace std;

int main() {
    int n = 6;
    for(int i = 1; i <= n; i++) {       // baris
        for(int j = 1; j <= i; j++) {   // kolom
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}