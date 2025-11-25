#include <iostream>
using namespace std;

int main() {
    double alas, tinggi, luas;

    cout << "=== Program Hitung Luas Segitiga ===" << endl;

    cout << "Masukkan alas segitiga: ";
    cin >> alas;

    cout << "Masukkan tinggi segitiga: ";
    cin >> tinggi;

    // rumus luas segitiga
    luas = 0.5 * alas * tinggi;

    cout << "Luas segitiga adalah: " << luas << endl;

    return 0;
}
