/*
 * VectorDemo.cpp - Contoh penggunaan berbagai function vector di C++
 * Penjelasan:
 * Program ini mendemonstrasikan berbagai operasi pada STL vector di C++, 
 * mulai dari membuat vector, menambah/menghapus elemen, manipulasi kapasitas, 
 * sampai iterasi menggunakan iterator biasa dan reverse iterator.
 * Dokumentasi menjelaskan efek setiap operasi terhadap elemen dan memory vector.
 * @mjopsec
*/

#include <iostream>   /* Untuk input/output (cin, cout) */
#include <vector>     /* Untuk penggunaan STL vector */
using namespace std;

int main() {
    /*
     * 1. Membuat vector kosong bertipe int
     * - vector<int> v;
     * v.size() = 0
     * v.capacity() = 0 (belum ada alokasi memori)
     */
    vector<int> v;

    /*
     * 2. push_back() - menambahkan elemen di akhir vector
     * - Setiap push_back menambah size vector sebesar 1
     * - Jika size > capacity, vector otomatis alokasikan memori baru (biasanya double)
     */
    v.push_back(10); // v = [10]
    v.push_back(20); // v = [10, 20]
    v.push_back(30); // v = [10, 20, 30]

    cout << "Vector setelah push_back: ";
    for (int i : v) cout << i << " ";
    cout << endl;

    /*
     * 3. at() - mengakses elemen dengan index
     * - Lebih aman dari operator [] karena memeriksa bounds
     * - Jika index out of range, akan melempar exception std::out_of_range
     */
    cout << "Elemen index 1: " << v.at(1) << endl; // 20

    /*
     * 4. front() & back() - mengakses elemen pertama dan terakhir
     * - Tidak perlu index
     */
    cout << "Elemen pertama: " << v.front() << endl; // 10
    cout << "Elemen terakhir: " << v.back() << endl; // 30

    /*
     * 5. size(), capacity(), max_size()
     * - size()      : jumlah elemen vector saat ini
     * - capacity()  : jumlah elemen yang dapat ditampung tanpa alokasi ulang
     * - max_size()  : jumlah maksimal elemen yang mungkin ditampung vector
     */
    cout << "Size vector: " << v.size() << endl;
    cout << "Capacity vector: " << v.capacity() << endl;
    cout << "Max size vector: " << v.max_size() << endl;

    /*
     * 6. empty() - mengecek apakah vector kosong
     * - Mengembalikan true jika size() == 0
     */
    cout << "Apakah vector kosong? " << (v.empty() ? "Ya" : "Tidak") << endl;

    /*
     * 7. assign() - mengisi vector dengan jumlah dan nilai tertentu
     * - Menghapus semua elemen sebelumnya
     * - v.assign(n, val) membuat vector dengan n elemen, masing-masing bernilai val
     */
    v.assign(5, 100); // v = [100, 100, 100, 100, 100]
    cout << "Vector setelah assign: ";
    for (int i : v) cout << i << " ";
    cout << endl;

    /*
     * 8. insert() - menambahkan elemen di posisi tertentu
     * - v.insert(pos, val) menyisipkan val di posisi iterator pos
     * - Elemen di kanan pos bergeser satu ke kanan
     */
    v.insert(v.begin() + 2, 200); // v = [100, 100, 200, 100, 100, 100]
    cout << "Vector setelah insert: ";
    for (int i : v) cout << i << " ";
    cout << endl;

    /*
     * 9. erase() - menghapus elemen di posisi tertentu
     * - Elemen setelah posisi yang dihapus bergeser ke kiri
     */
    v.erase(v.begin() + 1); // hapus index 1, v = [100, 200, 100, 100, 100]
    cout << "Vector setelah erase: ";
    for (int i : v) cout << i << " ";
    cout << endl;

    /*
     * 10. pop_back() - menghapus elemen terakhir
     * - size() berkurang 1
     * - capacity() tidak berubah
     */
    v.pop_back(); // v = [100, 200, 100, 100]
    cout << "Vector setelah pop_back: ";
    for (int i : v) cout << i << " ";
    cout << endl;

    /*
     * 11. clear() - menghapus semua elemen
     * - size() = 0
     * - capacity() tetap sama
     */
    v.clear();
    cout << "Vector setelah clear, size: " << v.size() << endl;

    /*
     * 12. reserve() & shrink_to_fit()
     * - reserve(n) : alokasikan memori untuk n elemen, tidak menambah size
     * - shrink_to_fit() : kurangi capacity supaya sesuai size
     */
    v.reserve(10); // capacity minimal = 10
    cout << "Capacity setelah reserve(10): " << v.capacity() << endl;

    v.push_back(1);
    v.push_back(2);
    v.push_back(3); // size = 3
    cout << "Vector sebelum shrink_to_fit, capacity: " << v.capacity() << endl;
    v.shrink_to_fit(); // capacity ≈ size
    cout << "Capacity setelah shrink_to_fit: " << v.capacity() << endl;

    /*
     * 13. resize() - ubah ukuran vector
     * - Jika size baru > size lama, tambahkan elemen dengan nilai default
     * - Jika size baru < size lama, potong elemen terakhir
     */
    v.resize(5, 0); // v = [1, 2, 3, 0, 0]
    cout << "Vector setelah resize: ";
    for (int i : v) cout << i << " ";
    cout << endl;

    /*
     * 14. swap() - menukar isi dua vector
     * - Tidak membuat copy, hanya tukar pointer internal
     */
    vector<int> v2 = {9, 8, 7};
    v.swap(v2);
    cout << "Vector v setelah swap: ";
    for (int i : v) cout << i << " ";
    cout << endl;
    cout << "Vector v2 setelah swap: ";
    for (int i : v2) cout << i << " ";
    cout << endl;

    /*
     * 15. data() - mengembalikan pointer ke array internal vector
     * - Bisa digunakan untuk operasi pointer-style
     */
    int* ptr = v.data();
    cout << "Elemen pertama via data(): " << *ptr << endl;

    /*
     * 16. begin(), end(), rbegin(), rend()
     * - begin()/end() : iterator maju dari elemen pertama sampai terakhir
     * - rbegin()/rend() : iterator mundur dari elemen terakhir sampai pertama
     */
    cout << "Iterasi pakai iterator begin/end: ";
    for (auto it = v.begin(); it != v.end(); ++it) cout << *it << " ";
    cout << endl;

    cout << "Iterasi pakai reverse iterator rbegin/rend: ";
    for (auto rit = v.rbegin(); rit != v.rend(); ++rit) cout << *rit << " ";
    cout << endl;

    return 0;
}
