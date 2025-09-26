/*
 * Function.cpp - Contoh penggunaan fungsi di C/C++
 * @author: mjopsec
*/

#include <stdio.h>

/*
 * Fungsi: max_of_four
 * --------------------
 * Mengembalikan nilai maksimum dari 4 bilangan integer.
 *
 * parameter:
 *   a, b, c, d : empat buah bilangan integer
 *
 * return:
 *   nilai terbesar (integer) dari keempat parameter
 */
int max_of_four(int a, int b, int c, int d) {
    int setpoint = a;                  // anggap a sebagai nilai terbesar sementara
    int arr[4] = {a, b, c, d};         // simpan semua nilai ke dalam array

    for (int i = 0; i < 4; i++) {      // loop cek semua elemen array
        if (arr[i] > setpoint) {       // jika ada nilai lebih besar
            setpoint = arr[i];         // update nilai terbesar
        }
    }

    return setpoint;                   // kembalikan nilai terbesar
}

/*
 * Fungsi: cetak_nilai
 * --------------------
 * Fungsi void (tidak mengembalikan nilai).
 * Hanya mencetak ke layar 4 buah bilangan integer.
 *
 * parameter:
 *   a, b, c, d : empat buah bilangan integer
 */
void cetak_nilai(int a, int b, int c, int d) {
    printf("a: %d, b: %d, c: %d, d: %d\n", a, b, c, d);
}

int main() {
    int a, b, c, d;

    // input data dari user
    printf("Masukan 4 nilai (pisahkan dengan spasi): ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    // panggil fungsi void untuk cetak nilai
    cetak_nilai(a, b, c, d);

    // panggil fungsi dengan kembalian untuk cari nilai maksimum
    int max = max_of_four(a, b, c, d);
    printf("Nilai terbesar adalah: %d\n", max);

    return 0;
}
