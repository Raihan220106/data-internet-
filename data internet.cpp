#include <iostream>
#include <string>

using namespace std;

class PaketData {
private:
    float sisaData;  // Sisa data dalam GB
public:
    // Konstruktor untuk inisialisasi sisa data
    PaketData() {
        sisaData = 0;  // Inisialisasi sisa data awal 0 GB
    }

    // Fungsi untuk mengecek sisa data
    void cekSisaData() {
        cout << "Sisa paket data Anda: " << sisaData << " GB" << endl;
    }

    // Fungsi untuk membeli paket data baru
    void beliPaketData(float jumlahGB) {
        if (jumlahGB > 0) {
            sisaData += jumlahGB;
            cout << "Anda berhasil membeli paket data sebesar " << jumlahGB << " GB" << endl;
            cekSisaData();  // Cek sisa data setelah pembelian
        } else {
            cout << "Jumlah pembelian paket data tidak valid!" << endl;
        }
    }

    // Fungsi untuk menggunakan data internet
    void gunakanData(float jumlahGB) {
        if (jumlahGB > sisaData) {
            cout << "Maaf, sisa data tidak cukup untuk penggunaan ini." << endl;
        } else {
            sisaData -= jumlahGB;
            cout << "Anda telah menggunakan " << jumlahGB << " GB data" << endl;
            cekSisaData();  // Cek sisa data setelah penggunaan
        }
    }
};

int main() {
    PaketData paketSaya;  // Objek untuk mengelola paket data

    int pilihan;
    float jumlah;

    do {
        cout << "\n--- Menu Pengelolaan Paket Data ---\n";
        cout << "1. Cek Sisa Paket Data\n";
        cout << "2. Beli Paket Data\n";
        cout << "3. Gunakan Paket Data\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                paketSaya.cekSisaData();
                break;
            case 2:
                cout << "Masukkan jumlah paket data yang ingin dibeli (GB): ";
                cin >> jumlah;
                paketSaya.beliPaketData(jumlah);
                break;
            case 3:
                cout << "Masukkan jumlah data yang ingin digunakan (GB): ";
                cin >> jumlah;
                paketSaya.gunakanData(jumlah);
                break;
            case 0:
                cout << "Keluar dari program." << endl;
                break;
            default:
                cout << "Pilihan tidak valid! Silakan coba lagi." << endl;
        }
    } while (pilihan != 0);

    return 0;
}

