#include <iostream>
using namespace std;

int main() {
    char golongan;
    int jamLembur;
    double tarif, totalKotor = 0, pajak = 0, totalBersih;

    cout << "=== Program Hitung Gaji Lembur Harian ===" << endl;
    cout << "Masukkan Golongan Karyawan (A/B/C): ";
    cin >> golongan;
    cout << "Masukkan Jumlah Jam Lembur: ";
    cin >> jamLembur;

    // Tentukan tarif per jam berdasarkan golongan
    switch (toupper(golongan)) {
        case 'A': tarif = 15000; break;
        case 'B': tarif = 20000; break;
        case 'C': tarif = 30000; break;
        default:
            cout << "Golongan tidak valid!" << endl;
            return 0;
    }

    // Hitung total gaji lembur (progresif)
    if (jamLembur <= 5) {
        totalKotor = jamLembur * tarif;
    } else {
        totalKotor = (5 * tarif) + ((jamLembur - 5) * tarif * 1.5);
    }

    // Hitung potongan pajak
    if (totalKotor >= 200000) {
        pajak = totalKotor * 0.05;
    } else {
        pajak = 0;
    }

    // Hitung total bersih
    totalBersih = totalKotor - pajak;

    // Tampilkan hasil
    cout << "\n=== Rincian Gaji Lembur ===" << endl;
    cout << "Golongan Karyawan  : " << char(toupper(golongan)) << endl;
    cout << "Total Jam Lembur   : " << jamLembur << " jam" << endl;
    cout << "Gaji Lembur Kotor  : Rp" << totalKotor << endl;
    cout << "Potongan Pajak (5%): Rp" << pajak << endl;
    cout << "Gaji Lembur Bersih : Rp" << totalBersih << endl;

    return 0;
}