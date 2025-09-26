/*
 * VectorForLoopDemo.cpp - Contoh semua jenis for loop di C++ menggunakan vector
 * @mjopsec
 * 
 * Penjelasan:
 * File ini menunjukkan berbagai cara iterasi elemen vector:
 * 1. Classic for loop dengan index
 * 2. Range-based for loop
 * 3. Range-based for loop dengan reference
 * 4. Range-based for loop dengan auto
 * 5. Reverse iterator loop
 * 6. While loop
 * 7. Do-while loop
 * 8. For loop dengan lebih dari satu variabel
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    /** 
     * Membuat vector contoh
     * Vector v berisi elemen {10, 20, 30, 40, 50}
     */
    vector<int> v = {10, 20, 30, 40, 50};

    /** 
     * Classic for loop
     * Loop ini menggunakan index i dari 0 sampai ukuran vector-1
     * Cocok jika kita butuh akses posisi elemen
     */
    cout << "Classic for loop: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";  // akses elemen pakai index
    }
    cout << endl;

    /** 
     * Range-based for loop
     * Loop ini langsung iterasi setiap elemen vector tanpa pakai index
     * Variabel i hanya salinan elemen, tidak mengubah vector asli
     */
    cout << "Range-based for loop (salinan elemen): ";
    for (int i : v) {
        cout << i << " ";
    }
    cout << endl;

    /** 
     * Range-based for loop dengan reference
     * Menambahkan & membuat variabel i menjadi referensi ke elemen vector
     * Kita bisa memodifikasi isi vector langsung melalui i
     */
    cout << "Range-based for loop dengan reference (modifikasi elemen): ";
    for (int &i : v) {
        i += 5;  // ubah nilai elemen asli
        cout << i << " ";
    }
    cout << endl;

    /** 
     * Range-based for loop dengan auto
     * auto membiarkan compiler menebak tipe data secara otomatis
     * Bisa pakai & untuk modifikasi elemen langsung
     */
    cout << "Range-based for loop dengan auto: ";
    for (auto &i : v) {
        i *= 2;
        cout << i << " ";
    }
    cout << endl;

    /** 
     * Reverse iterator loop
     * Menggunakan rbegin() dan rend() untuk iterasi dari akhir ke awal
     * Cocok saat kita ingin membaca vector secara terbalik
     */
    cout << "Reverse iterator loop: ";
    for (auto rit = v.rbegin(); rit != v.rend(); ++rit) {
        cout << *rit << " ";  // *rit untuk akses nilai
    }
    cout << endl;

    /** 
     * While loop
     * Loop berbasis kondisi, mengecek sebelum eksekusi
     * Kita bisa kontrol index manual
     */
    cout << "While loop: ";
    int idx = 0;
    while (idx < v.size()) {
        cout << v[idx] << " ";
        idx++;
    }
    cout << endl;

    /** 
     * Do-while loop
     * Loop berbasis kondisi, minimal dijalankan sekali
     * Mengecek kondisi setelah eksekusi
     */
    cout << "Do-while loop: ";
    idx = 0;
    do {
        cout << v[idx] << " ";
        idx++;
    } while (idx < v.size());
    cout << endl;

    /** 
     * For loop dengan lebih dari satu variabel
     * Kita bisa mengontrol dua variabel sekaligus
     * Contoh: i maju dari 0, j mundur dari size-1
     */
    cout << "For loop dengan dua variabel: ";
    for (int i = 0, j = v.size() - 1; i < v.size(); i++, j--) {
        cout << "(i=" << i << ", j=" << j << ")=" << v[i] << " ";
    }
    cout << endl;

    return 0;
}
