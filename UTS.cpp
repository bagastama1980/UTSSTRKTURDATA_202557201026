#include<iostream>
using namespace std;

struct Pegawai {
    string nama;
    int jamKerja;
    double honorHarian;
    double honorLembur;
    double totalHonor;
};

double hitungHonorLembur(int jamKerja, double honorHarian) {
    double honorLembur = 0;

    if (jamKerja > 8) {
        int kelebihanJam = jamKerja - 8;
        honorLembur = (kelebihanJam * 10000) + honorHarian;
    }

    return honorLembur;
}

int main() {
    int n;

    cout << "===========================================" << endl;
    cout << "   PROGRAM PENGHITUNGAN HONOR PEGAWAI     " << endl;
    cout << "===========================================" << endl;
    cout << endl;

    cout << "Masukkan banyak data pegawai: ";
    cin >> n;
    cout << endl;

    Pegawai p[n];

    for (int i = 0; i < n; i++) {
        cout << "--- Pegawai ke-" << i+1 << " ---" << endl;
        cout << "Nama Pegawai    : ";
        cin >> p[i].nama;
        cout << "Jumlah Jam Kerja: ";
        cin >> p[i].jamKerja;

        p[i].honorHarian = 80000;
        p[i].honorLembur = hitungHonorLembur(p[i].jamKerja, p[i].honorHarian);
        p[i].totalHonor  = p[i].honorHarian + p[i].honorLembur;
        cout << endl;
    }

    cout << "===========================================" << endl;
    cout << "         HASIL HONOR SELURUH PEGAWAI      " << endl;
    cout << "===========================================" << endl;

    for (int i = 0; i < n; i++) {
        cout << "Nama           : " << p[i].nama << endl;
        cout << "Jam Kerja      : " << p[i].jamKerja << " jam" << endl;
        cout << "Honor Harian   : Rp. " << p[i].honorHarian << endl;

        if (p[i].jamKerja > 8) {
            int kelebihanJam = p[i].jamKerja - 8;
            cout << "Jam Lembur     : " << kelebihanJam << " jam" << endl;
            cout << "Honor Lembur   : Rp. " << p[i].honorLembur << endl;
        } else {
            cout << "Jam Lembur     : 0 jam (tidak ada lembur)" << endl;
            cout << "Honor Lembur   : Rp. 0" << endl;
        }

        cout << "Total Honor    : Rp. " << p[i].totalHonor << endl;
        cout << "-------------------------------------------" << endl;
    }

    cout << "Program selesai." << endl;

    return 0;
}
