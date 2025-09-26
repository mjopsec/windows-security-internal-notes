/* 
 * Program ini mendemonstrasikan penggunaan class di C++ dengan prinsip 
 * enkapsulasi (data disimpan di private, diakses melalui setter dan getter).
 * 
 * Class Student menyimpan informasi tentang seorang siswa dan menyediakan 
 * method untuk mengatur (set) dan mengambil (get) data tersebut.
 * Selain itu, ada method to_string() untuk mengubah data siswa menjadi string.
 */

#include <iostream>   /* Library standar untuk input/output */
#include <sstream>    /* Library untuk manipulasi string (stringstream) */
using namespace std;

/*
 * Class Student
 * Menyimpan data tentang seorang siswa:
 *  - age        : umur siswa
 *  - first_name : nama depan
 *  - last_name  : nama belakang
 *  - standard   : kelas/tingkatan
 *
 * Akses data hanya bisa dilakukan dengan method set/get.
 */
class Student {
    private:
        int age;             /* Umur siswa */
        string first_name;   /* Nama depan */
        string last_name;    /* Nama belakang */
        int standard;        /* Tingkatan/kelas */
    public:
        /* Setter untuk age */
        void set_age(int a) {
            age = a;
        }

        /* Getter untuk age */
        int get_age() {
            return age;
        }

        /* Setter untuk standard */
        void set_standard(int a) {
            standard = a;
        }

        /* Getter untuk standard */
        int get_standard() {
            return standard;
        }

        /* Setter untuk first_name */
        void set_first_name(string a) {
            first_name = a;
        }

        /* Getter untuk first_name */
        string get_first_name() {
            return first_name;
        }

        /* Setter untuk last_name */
        void set_last_name(string a) {
            last_name = a;
        }

        /* Getter untuk last_name */
        string get_last_name() {
            return last_name;
        }

        /* 
         * Mengembalikan semua data siswa dalam format string:
         * age,first_name,last_name,standard
         * Contoh: "15,John,Doe,10"
         */
        string to_string() {
            stringstream ss;
            ss << age << "," << first_name << "," << last_name << "," << standard;
            return ss.str();
        }
};

int main() {
    int age, standard;
    string first_name, last_name;
    
    /* Input data siswa (urutan: age first_name last_name standard) */
    cin >> age >> first_name >> last_name >> standard;
    
    /* Membuat objek Student dan mengisi data menggunakan setter */
    Student st;
    st.set_age(age);
    st.set_standard(standard);
    st.set_first_name(first_name);
    st.set_last_name(last_name);
    
    /* Menampilkan data siswa */
    cout << st.get_age() << "\n";                       /* Menampilkan umur */
    cout << st.get_last_name() << ", " << st.get_first_name() << "\n"; /* Format: last_name, first_name */
    cout << st.get_standard() << "\n";                  /* Menampilkan tingkatan/kelas */
    cout << "\n";                                       /* Baris kosong */
    cout << st.to_string();                             /* Menampilkan semua data dalam format string */
    
    return 0; /* Program selesai dengan status sukses */
}
