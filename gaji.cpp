#include <iostream>
#include <iomanip>
using namespace std;

struct Pegawai {
    string nama;
    int hariKerja;
    int jamKerja;
    int lembur;
    int totalGaji;
};

class Penggajian {
private:
    const int honorHarian = 25000;
    const int honorLembur = 1500;

public:
    int hitungLembur(int jam, int hari) {
        if (jam > 8)
            return (jam - 8) * honorLembur * hari;
        else
            return 0;
    }

    int hitungGaji(int hari, int lembur) {
        return (hari * honorHarian) + lembur;
    }
};

int main() {   // ⬅️ HARUS ADA & TIDAK BOLEH DI DALAM CLASS
    int menu;
    int jumlahPegawai = 0;
    Pegawai *p = nullptr;
    Penggajian gaji;

    do {
        cout << "\n1. Input Data\n2. Tampil\n3. Keluar\n";
        cout << "Pilih: ";
        cin >> menu;

        switch (menu) {
        case 1:
            cout << "Jumlah pegawai: ";
            cin >> jumlahPegawai;
            p = new Pegawai[jumlahPegawai];
            break;
        case 2:
            cout << "Menampilkan data...\n";
            break;
        case 3:
            cout << "Keluar...\n";
            break;
        default:
            cout << "Menu salah\n";
        }

    } while (menu != 3);

    delete[] p;
    return 0; // ⬅️ WAJIB
}
