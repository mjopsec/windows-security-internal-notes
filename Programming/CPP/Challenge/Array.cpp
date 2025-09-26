/*
 * Array.cpp - contoh penggunaan nested array (array di dalam array)
 * @mjopsec
 *
 * Program ini membaca input berupa:
 * - Baris pertama: dua angka (numArrays dan numQueries)
 *      numArrays  -> jumlah array yang akan dibuat
 *      numQueries -> jumlah query yang harus dijawab
 *
 * - Baris berikutnya: deskripsi setiap array
 *      format: [panjang_array] [elemen1 elemen2 ...]
 *      contoh: 3 1 5 4  -> panjang 3, isi: [1, 5, 4]
 *
 * - Baris terakhir: query
 *      format: [index_array] [index_elemen]
 *      contoh: 0 1 -> ambil elemen index ke-1 dari array ke-0
 *
 * Output:
 *      Hasil dari setiap query akan dicetak dalam baris baru.
 *
 * Contoh input:
 *      2 2
 *      3 1 5 4
 *      5 1 2 8 9 3
 *      0 1
 *      1 3
 *
 * Contoh output:
 *      5
 *      9
 */

#include <iostream>
#include <vector>
using namespace std;

int main() {
    /* 
     * numArrays  -> jumlah array yang akan dibuat
     * numQueries -> jumlah query yang akan dieksekusi
     */
    int numArrays, numQueries;
    scanf("%d %d", &numArrays, &numQueries);

    /*
     * Nested vector 'arr' dibuat sebanyak numArrays.
     * Bentuknya: vector<vector<int>> arr
     * arr[i] = satu array integer
     */
    vector<vector<int>> arr(numArrays);

    /*
     * Loop untuk membaca setiap array
     * Input format:
     *   [length] [elemen1 elemen2 ... elemenN]
     *
     * Contoh:
     *   length = 3
     *   elemen = 1 5 4
     */
    for (int i = 0; i < arr.size(); i++)
    {
        int length;
        cin >> length;              // baca panjang array ke-i
        arr[i].resize(length);      // ubah ukuran arr[i] sesuai panjang

        for (int j = 0; j < length; j++)
        {
            cin >> arr[i][j];       // isi elemen ke-j dari array ke-i
        }
    }

    /*
     * Queries disimpan dalam bentuk pasangan (pair<int,int>)
     *   queries[i].first  = index array
     *   queries[i].second = index elemen dalam array tersebut
     *
     * Contoh input query:
     *   0 1 -> ambil arr[0][1]
     */
    vector<pair<int,int>> queries(numQueries);

    for (int i = 0; i < numQueries; i++) {
        int a, b;
        cin >> a >> b;
        queries[i] = {a, b};        // simpan query ke dalam vector
    }

    /*
     * Eksekusi query:
     *   ambil arr[a][b] berdasarkan pasangan (a, b) dari queries
     *   lalu cetak hasilnya.
     */
    for (int i = 0; i < numQueries; i++) {
        int a = queries[i].first;   // index array
        int b = queries[i].second;  // index elemen
        cout << arr[a][b] << endl;
    }

    return 0;
}
