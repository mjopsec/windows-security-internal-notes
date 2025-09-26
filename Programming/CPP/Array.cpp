/**
 * Array.cpp - penggunaan Array dengan input dan output sederhana
 * Author: @mjopsec
 */

#include <iostream>
#include <vector>
using namespace std;

int main() {
    /**
     * Optimisasi I/O agar lebih cepat dibanding default C++ I/O.
     * - ios::sync_with_stdio(false); -> memisahkan sinkronisasi C++ I/O dengan C I/O.
     * - cin.tie(nullptr); -> memutus ikatan otomatis antara cin dan cout.
     */
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;  
    /** 
     * Membaca jumlah elemen array dari input.
     * Contoh: jika n = 5 maka program akan meminta 5 angka berikutnya.
     */
    cin >> n;

    /** 
     * Membuat vector dengan ukuran n.
     * Vector digunakan karena lebih fleksibel daripada array statis.
     */
    vector<int> arr(n);

    /**
     * Loop untuk membaca elemen array satu per satu dari input.
     * Input: n bilangan integer yang disimpan ke dalam vector arr.
     */
    for (int i = 0; i < arr.size(); i++) {
        cin >> arr[i];
    }

    /**
     * Loop untuk menampilkan elemen array dalam urutan terbalik.
     * Output dipisahkan dengan spasi.
     */
    for (int i = arr.size(); i > 0; i--) {
        cout << arr[i-1] << " ";
    }

    return 0; // Program selesai dengan sukses
}
