/*
 * StringStream.cpp - Contoh penggunaan stringstream
 * Penjelasan:
 * Program ini menunjukkan cara menggunakan stringstream untuk parsing string
 * yang dipisahkan dengan koma (CSV) menjadi tipe data terstruktur.
 * @mjopsec
*/

#include <iostream>   /* Untuk input/output (cin, cout) */
#include <sstream>    /* Untuk stringstream, alat parsing string */
#include <vector>     /* Untuk vector, jika diperlukan (tidak dipakai di contoh ini) */
#include <string>     /* Untuk tipe data string */
using namespace std;

/*
 * Struct Employee
 * Digunakan untuk menyimpan data karyawan
 * Fields:
 * - int id : ID karyawan
 * - string name : Nama karyawan
 * - int age : Umur karyawan
 */
struct Employee {
    int id;
    string name;
    int age;
};

int main() {
    /*
     * String input yang berisi data karyawan dalam format CSV: "ID,Nama,Umur"
     * Contoh: "101,Majid,22"
     */
    string line = "101,Majid,22";

    /*
     * Membuat stringstream dari string input.
     * stringstream akan mempermudah parsing string seolah-olah seperti input stream (cin).
     */
    stringstream ss(line);

    /* Membuat object Employee untuk menyimpan hasil parsing */
    Employee e;

    /* Variabel sementara untuk menampung data sementara dalam bentuk string */
    string temp;

    /*
     * Parsing ID:
     * - Ambil substring dari ss sampai delimiter ',' menggunakan getline
     * - Convert string ke int menggunakan stoi
     */
    getline(ss, temp, ',');
    e.id = stoi(temp);

    /*
     * Parsing Nama:
     * - Ambil substring dari ss sampai delimiter ',' menggunakan getline
     * - Disimpan langsung ke e.name karena bertipe string
     */
    getline(ss, e.name, ',');

    /*
     * Parsing Umur:
     * - Ambil substring dari ss sampai delimiter ',' menggunakan getline
     * - Convert string ke int menggunakan stoi
     */
    getline(ss, temp, ',');
    e.age = stoi(temp);

    /* Menampilkan hasil parsing ke layar */
    cout << "ID: " << e.id << endl;
    cout << "Name: " << e.name << endl;
    cout << "Age: " << e.age << endl;

    return 0;
}
