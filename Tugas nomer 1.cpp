#include <iostream>
using namespace std;

int main() {
    // Deklarasi variabel
    int jumlah = 0;
    int bilangan;

    cout << "Deret Bilangan Genap:" << endl;

    // Loop untuk menghasilkan 10 bilangan genap
    for (int i = 1; i <= 10; i++) {
        bilangan = 2 * i; // Menghasilkan bilangan genap
        jumlah = jumlah + bilangan; // Menjumlahkan setiap bilangan

        // Menampilkan bilangan dengan tanda tambah, kecuali bilangan terakhir
        if (i < 10) {
            cout << bilangan << " + ";
        } else {
            cout << bilangan << " = ";
        }
    }

    // Menampilkan hasil penjumlahan
    cout << jumlah << endl;

    return 0;
}
