#include <iostream>
#include <cstdlib> // untuk abs()

using namespace std;

int main() {
    // --- Bagian identitas ---
    cout << "Halo, nama saya adalah Gilang Rehan Hidayat" << endl;
    cout << "Saya kuliah pada jurusan Teknik Informatika di Universitas Pelita Bangsa" << endl;
    cout << "Saya memiliki hobi Bersepeda" << endl << endl;

    // --- Bagian operasi aritmatika ---
    int a, b;
    cout << "Masukkan bilangan pertama: ";
    cin >> a;
    cout << "Masukkan bilangan kedua: ";
    cin >> b;

    cout << "\n=== Hasil Operasi ===" << endl;
    cout << "Penjumlahan: " << (a + b) << endl;
    cout << "Perkalian:   " << (a * b) << endl;

    if (b != 0) { // cek agar tidak terjadi pembagian dengan nol
        cout << "Pembagian:   " << abs(a / b) << endl;
        cout << "Modulus:     " << abs(a % b) << endl;
    } else {
        cout << "Pembagian:   Error (pembagi nol)" << endl;
        cout << "Modulus:     Error (pembagi nol)" << endl;
    }

    return 0;
}
