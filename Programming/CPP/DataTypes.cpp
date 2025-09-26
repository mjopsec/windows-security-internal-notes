/*
 * DataTypes.cpp - Contoh penggunaan tipe data di C
 * @author: mjopsec
*/

#include <stdio.h>

int main() {
    // Deklarasi variabel dengan berbagai tipe data
    int age;            // integer, bilangan bulat (misal umur)
    long population;    // long, bilangan bulat panjang (misal populasi negara)
    char initial;       // character, 1 huruf/karakter (misal inisial nama)
    float height;       // float, bilangan pecahan dengan presisi 6 digit
    double distance;    // double, bilangan pecahan dengan presisi lebih tinggi

    /*
     * Input data dari user menggunakan scanf
     * ---------------------------------------
     * %d   → format specifier untuk int
     * %ld  → format specifier untuk long
     * %c   → format specifier untuk char
     * %f   → format specifier untuk float
     * %lf  → format specifier untuk double
     */
    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Total Indonesia population: ");
    scanf("%ld", &population);

    printf("Initial: ");
    scanf(" %c", &initial);  // spasi sebelum %c untuk mengabaikan whitespace

    printf("Height: ");
    scanf("%f", &height);

    printf("Distance: ");
    scanf("%lf", &distance);
    
    /*
     * Output hasil input
     * ------------------
     * printf digunakan untuk menampilkan kembali data yang dimasukkan user
     */
    printf("\n===============================\n");
    printf("Age: %d\n", age);
    printf("Population: %ld\n", population);
    printf("Your Initial: %c\n", initial);
    printf("Height: %f\n", height);
    printf("Distance: %lf\n", distance);

    return 0;
}

/*
 * Catatan:
 * --------
 * - scanf & printf (C style I/O) secara default lebih cepat
 *   dibandingkan cin/cout (C++ style I/O).
 * - cin/cout lebih aman & fleksibel, tapi performa sedikit lebih lambat.
 */
