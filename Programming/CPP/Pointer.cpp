/*
 * Pointer.cpp - Contoh penggunaan pointer di C
 * @author: mjopsec
 */

#include <stdio.h>

/*
 * Fungsi: update
 * --------------------
 * Melakukan operasi pada dua bilangan dengan pointer.
 * 
 * parameter:
 *   pa : pointer ke integer a
 *   pb : pointer ke integer b
 *
 * Proses:
 *   - *pa (nilai a) akan diubah menjadi jumlah dari a + b
 *   - *pb (nilai b) akan diubah menjadi selisih absolut dari a dan b
 *     (selisih mutlak: tidak peduli mana yang lebih besar)
 *
 * Catatan:
 *   pc dan pd digunakan untuk menyimpan nilai awal dari *pa dan *pb
 *   sebelum dilakukan perubahan.
 */
void update(int *pa, int *pb) {
    int pc = *pa;  // simpan nilai awal a
    int pd = *pb;  // simpan nilai awal b
    
    *pa = (pc + pd);  // ubah a menjadi jumlah a + b

    if (pc >= pd) {
        *pb = pc - pd;   // jika a >= b → b = a - b
    } else {
        *pb = pd - pc;   // jika a < b → b = b - a
    }
}

int main() {
    int a, b;
    int *pa = &a, *pb = &b;  // pointer pa menunjuk ke a, pb menunjuk ke b
    
    // input dua bilangan
    scanf("%d %d", &a, &b);

    // panggil fungsi update dengan pointer
    update(pa, pb);

    // cetak hasil setelah update
    printf("%d\n%d\n", a, b);

    return 0;
}
