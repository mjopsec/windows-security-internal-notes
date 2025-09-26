/*
 * ParseInts.cpp - Contoh penggunaan stringstream untuk parsing
 * string berisi angka yang dipisahkan koma menjadi vector<int>
 * Penjelasan:
 * Program ini membaca input string angka yang dipisahkan koma (CSV format),
 * kemudian memecahnya menjadi elemen-elemen integer dan menyimpannya ke vector.
 * Fungsi parseInts() bertanggung jawab melakukan parsing.
 * @mjopsec
*/

#include <sstream>   /* Untuk stringstream, alat parsing string */
#include <vector>    /* Untuk vector, menyimpan hasil parsing */
#include <iostream>  /* Untuk input/output (cin, cout) */
using namespace std;

/*
 * Function: parseInts
 * -------------------
 * Menerima string berisi angka yang dipisahkan koma (misal: "23,4,56")
 * Mengembalikan vector<int> yang berisi angka-angka hasil parsing.
 *
 * str: string input yang berisi angka dipisahkan koma
 *
 * Proses:
 * 1. Membuat vector<int> kosong untuk menyimpan hasil
 * 2. Membuat stringstream dari input string
 * 3. Loop dengan getline() untuk membaca substring sampai koma
 * 4. Mengubah substring menjadi int dengan stoi() dan push_back ke vector
 * 5. Mengembalikan vector<int> hasil parsing
 */
vector<int> parseInts(string str) {
    vector<int> v;             /* Vector kosong untuk menyimpan angka */
    stringstream ss(str);      /* Membuat stringstream dari string input */
    string temp;               /* Variabel sementara untuk menyimpan substring */

    /* Loop untuk membaca substring sampai delimiter ',' */
    while (getline(ss, temp, ',')) {
        /* Mengubah string menjadi int lalu masukkan ke vector */
        v.push_back(stoi(temp));
    }

    return v;                  /* Mengembalikan vector<int> hasil parsing */
}

int main() {
    /*
     * Membaca input string dari user
     * Contoh input: "23,4,56,78"
     */
    string str;
    cin >> str;

    /* Memanggil parseInts untuk mengubah string menjadi vector<int> */
    vector<int> integers = parseInts(str);

    /* Menampilkan semua elemen vector hasil parsing, satu per baris */
    for(int i = 0; i < integers.size(); i++) {
        cout << integers[i] << "\n";
    }
    
    return 0;
}
