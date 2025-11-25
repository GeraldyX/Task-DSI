int main() {
    int bilangan1, bilangan2;
    int hasilTambah, hasilKurang;
    long long hasilKali;
    double hasilBagi = 0.0; // PERBAIKAN: Inisialisasi variabel
    bool cekBesar;

    cout << "Masukan Bilangan 1: ";
    if (!(cin >> bilangan1)) { 
        cerr << "Input tidak valid\n"; 
        return 1; 
    }
    
    cout << "Masukan Bilangan 2: ";
    if (!(cin >> bilangan2)) { 
        cerr << "Input tidak valid\n"; 
        return 1; 
    }

    // Perhitungan
    hasilTambah = bilangan1 + bilangan2;
    hasilKurang = bilangan1 - bilangan2;
    hasilKali = static_cast<long long>(bilangan1) * bilangan2;
    
    // PERBAIKAN: Hitung pembagian di dalam blok if
    if (bilangan2 != 0) {
        hasilBagi = static_cast<double>(bilangan1) / static_cast<double>(bilangan2);
    }

    // Output hasil - PERBAIKAN: Konsisten dengan format yang sama
    cout << "\n=== HASIL PERHITUNGAN ===" << endl;
    cout << "Hasil Penambahan 2 Buah Bilangan = " << hasilTambah << endl;
    cout << "Hasil Pengurangan 2 Buah Bilangan = " << hasilKurang << endl;
    cout << "Hasil Perkalian 2 Buah Bilangan = " << hasilKali << endl;
    
    if (bilangan2 != 0) {
        cout << fixed << setprecision(2) << "Hasil Pembagian 2 Buah Bilangan = " << hasilBagi << endl;
    } else {
        cout << "Hasil Pembagian 2 Buah Bilangan = Tidak bisa (pembagi = 0)" << endl;
    }

    // PERBAIKAN: Output boolean yang lebih jelas
    cekBesar = bilangan1 > bilangan2;
    cout << "Apakah Bilangan 1 lebih besar dari Bilangan 2? " 
         << (cekBesar ? "Ya" : "Tidak") << endl;

    return 0;
}