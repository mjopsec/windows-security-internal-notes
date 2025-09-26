/* 
 * Struct.cpp - Contoh penggunaan struct
 * @author: mjopsec
 */

#include <iostream>  /* Library standar untuk input/output */
using namespace std;

/* 
 * Struct Student
 * Menyimpan data tentang seorang siswa:
 *  - age: umur siswa
 *  - first_name: nama depan
 *  - last_name: nama belakang
 *  - standard: kelas/tingkatan
 */
struct Student {
    int age;
    string first_name;
    string last_name;
    int standard;
};

int main() {
    Student st;  /* Membuat objek bernama st dari struct Student */
    
    /* 
     * Input data siswa dari pengguna (urutan: age, first_name, last_name, standard).
     * Contoh input: 15 John Doe 10
     */
    cin >> st.age >> st.first_name >> st.last_name >> st.standard;
    
    /* 
     * Output data siswa dalam format:
     * age first_name last_name standard
     * Contoh output: 15 John Doe 10
     */
    cout << st.age << " " << st.first_name << " " << st.last_name << " " << st.standard;
    
    return 0; /* Program selesai dengan status sukses */
}
