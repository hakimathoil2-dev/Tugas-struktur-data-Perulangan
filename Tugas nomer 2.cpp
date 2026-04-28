#include <iostream>
using namespace std;

int main() {
    int jumlah = 0;
    int bilangan;

    cout << "Deret Bilangan Ganjil:" << endl;

    // Loop untuk menghasilkan 10 bilangan ganjil
    for (int i = 1; i <= 10; i++) {
        bilangan = 2 * i - 1; 
        jumlah += bilangan;   

        if (i < 10) {
            cout << bilangan << " + ";
        } else {
            cout << bilangan << " = ";
        }
    }

    // Menampilkan hasil total
    cout << jumlah << endl;

    return 0;
}
