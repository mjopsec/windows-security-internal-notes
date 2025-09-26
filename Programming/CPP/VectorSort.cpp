/** 
 * @file VectorSort.cpp
 * @brief Contoh program untuk menyortir elemen dalam vector menggunakan std::sort
 * 
 * Program ini membaca sejumlah bilangan dari input,
 * menyimpannya dalam vector, lalu menyortirnya dalam urutan menaik
 * menggunakan fungsi `std::sort()`. Hasil akhirnya ditampilkan ke layar.
 * 
 * @author mjopsec
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/**
 * @brief Fungsi utama program
 * 
 * Alur program:
 * 1. Membaca jumlah elemen (n).
 * 2. Memasukkan n bilangan ke dalam vector.
 * 3. Menyortir vector menggunakan `std::sort`.
 * 4. Menampilkan hasil vector yang sudah terurut.
 * 
 * @return int Status eksekusi program (0 = sukses).
 */
int main() {
    vector<int> v;   ///< Menyimpan daftar bilangan integer yang akan disortir
    int n;           ///< Jumlah elemen yang akan dimasukkan
    int temp;        ///< Variabel sementara untuk input angka

    cin >> n; ///< Membaca jumlah elemen dari input pengguna

    // Membaca input angka sebanyak n kali dan menambahkannya ke vector
    for (int i = 0; i < n; i++) {
        cin >> temp;
        v.push_back(temp);
    }

    // Menyortir vector dalam urutan menaik
    sort(v.begin(), v.end());

    // Menampilkan hasil vector yang sudah disortir
    for (int i : v) {
        cout << i << " ";
    }

    return 0;
}
