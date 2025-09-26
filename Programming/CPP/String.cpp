/*
 * String.cpp - Beberapa contoh penggunaan string di C/C++
 * @author: mjopsec
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    /*
     * Cara 1: C-Style string (immutable)
     * ------------------------------------
     * - Menggunakan pointer ke konstanta karakter (const char*).
     * - Disimpan di memory read-only → tidak bisa diubah.
     * - Jika mencoba mengubah isi string, program bisa crash.
     */
    const char* ptr = "Nurcholis Majid";
    cout << "Hello " << ptr << endl;

    /*
     * Cara 2: C-Style string (mutable array)
     * ------------------------------------
     * - Menggunakan array karakter (char name[]).
     * - Bisa diubah isinya (misalnya huruf di indeks tertentu).
     * - Perlu hati-hati dengan ukuran array (risk buffer overflow).
     */
    char name[16] = "Nurcholis Majid";
    cout << "Hello " << name << endl;

    /*
     * Cara 3: C++ string (lebih fleksibel & aman)
     * ------------------------------------
     * - Menggunakan std::string dari C++ Standard Library.
     * - Bisa menampung teks dengan ukuran dinamis (tidak perlu tentukan panjang).
     * - Mendukung banyak fungsi built-in seperti .length(), .substr(), .append().
     */
    string address = "Jl. Pondok Indah, Jakarta Timur";
    cout << "Alamat: " << address << endl;

    return 0;
}
