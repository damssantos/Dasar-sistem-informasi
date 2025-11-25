#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    int jumlahMahasiswa;
    cout << "Masukkan Jumlah Mahasiswa: ";
    cin >> jumlahMahasiswa;

    string nama[jumlahMahasiswa];
    float nilaiTugas[jumlahMahasiswa], nilaiUTS[jumlahMahasiswa], nilaiUAS[jumlahMahasiswa], nilaiAkhir[jumlahMahasiswa];
    char grade[jumlahMahasiswa];

    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << "Mahasiswa ke- " << (i + 1) << endl;
        cout << "Nama Mahasiswa: ";
        cin >> ws; // Mengabaikan whitespace
        getline(cin, nama[i]);
        cout << "Nilai Tugas: ";
        cin >> nilaiTugas[i];
        cout << "Nilai UTS: ";
        cin >> nilaiUTS[i];
        cout << "Nilai UAS: ";
        cin >> nilaiUAS[i];

        // Hitung nilai akhir
        nilaiAkhir[i] = (nilaiTugas[i] * 0.3) + (nilaiUTS[i] * 0.35) + (nilaiUAS[i] * 0.35);

        // Tentukan grade
        if (nilaiAkhir[i] >= 80) {
            grade[i] = 'A';
        } else if (nilaiAkhir[i] >= 70) {
            grade[i] = 'B';
        } else if (nilaiAkhir[i] >= 50) {
            grade[i] = 'C';
        } else if (nilaiAkhir[i] >= 30) {
            grade[i] = 'D';
        } else {
            grade[i] = 'E';
        }
    }

    // Tampilan hasil
    cout << setw(10) << "No." << setw(20) << "Nama" << setw(10) << "Nilai" << setw(10) << "Grade" << endl;
    cout << "------------------------------------------" << endl;

    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << setw(10) << (i + 1) << setw(20) << nama[i] << setw(10) << fixed << setprecision(2) << nilaiAkhir[i] << setw(10) << grade[i] << endl;
    }

    return 0;
}