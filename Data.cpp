#include <iostream>
#include <iomanip>  // untuk setw() dan setprecision()
using namespace std;

int main() {
    const int jumlahMahasiswa = 37; // jumlah tetap 37

    // Deklarasi array dengan jumlah 37
    string nama[jumlahMahasiswa];
    float tugas[jumlahMahasiswa], uts[jumlahMahasiswa], uas[jumlahMahasiswa], nilaiAkhir[jumlahMahasiswa];
    char grade[jumlahMahasiswa];

    cout << "PROGRAM HITUNG NILAI AKHIR\n";
    cout << "MATERI : PEMROGRAMMAN C++\n";
    cout << "-------------------------------------------\n";

    // Input data untuk 37 mahasiswa
    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << "Mahasiswa ke-" << i + 1 << endl;
        cout << "Nama Mahasiswa : ";
        cin.ignore(); // untuk membersihkan buffer agar getline() berfungsi
        getline(cin, nama[i]);
        cout << "Nilai Tugas    : ";
        cin >> tugas[i];
        cout << "Nilai UTS      : ";
        cin >> uts[i];
        cout << "Nilai UAS      : ";
        cin >> uas[i];

        // Hitung nilai akhir berdasarkan bobot
        nilaiAkhir[i] = (tugas[i] * 0.30) + (uts[i] * 0.35) + (uas[i] * 0.35);

        // Tentukan grade
        if (nilaiAkhir[i] >= 80 && nilaiAkhir[i] <= 100)
            grade[i] = 'A';
        else if (nilaiAkhir[i] >= 70 && nilaiAkhir[i] < 80)
            grade[i] = 'B';
        else if (nilaiAkhir[i] >= 50 && nilaiAkhir[i] < 70)
            grade[i] = 'C';
        else if (nilaiAkhir[i] >= 30 && nilaiAkhir[i] < 50)
            grade[i] = 'D';
        else
            grade[i] = 'E';

        cout << endl;
    }

    // Output daftar nilai
    cout << "\nDAFTAR NILAI" << endl;
    cout << "MATERI : PEMROGRAMMAN C++" << endl;
    cout << "-------------------------------------------------------------" << endl;
    cout << setw(4) << "No" << setw(20) << "Nama"
         << setw(10) << "Tugas" << setw(10) << "UTS"
         << setw(10) << "UAS" << setw(10) << "Akhir"
         << setw(8) << "Grade" << endl;
    cout << "-------------------------------------------------------------" << endl;

    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << setw(4) << i + 1
             << setw(20) << nama[i]
             << setw(10) << tugas[i]
             << setw(10) << uts[i]
             << setw(10) << uas[i]
             << setw(10) << fixed << setprecision(2) << nilaiAkhir[i]
             << setw(8) << grade[i] << endl;
    }

    cout << "-------------------------------------------------------------" << endl;

    return 0;
}