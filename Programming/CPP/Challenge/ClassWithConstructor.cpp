/* 
 * Classes.cpp - Contoh penggunaan class dengan method, constructor, private/public
 * Author: @mjopsec
 */

#include<bits/stdc++.h>
using namespace std;

/* 
 * Class Box
 * ---------------------
 * Class ini merepresentasikan sebuah kotak dengan tiga dimensi:
 * length (panjang), breadth (lebar), dan height (tinggi).
 * 
 * Fitur-fitur:
 *  - Default constructor (semua dimensi = 0)
 *  - Parameterized constructor (set panjang, lebar, tinggi sesuai input)
 *  - Copy constructor (menduplikasi object Box lain)
 *  - Getter untuk mengambil nilai panjang, lebar, tinggi
 *  - Fungsi CalculateVolume untuk menghitung volume kotak
 *  - Operator < untuk membandingkan dua Box
 *  - Operator << untuk menampilkan dimensi kotak ke output
 */
class Box {
    private:
        /* 
         * Atribut private (hanya bisa diakses dari dalam class):
         * - length  : panjang kotak
         * - breadth : lebar kotak
         * - height  : tinggi kotak
         */
        int length;
        int breadth;
        int height;

    public:
        /*
         * Default constructor
         * ---------------------
         * Inisialisasi semua dimensi ke nilai 0
         */
        Box() {
            length = 0;
            breadth = 0;
            height = 0;
        }
        
        /*
         * Parameterized constructor
         * ---------------------
         * Membuat object Box dengan dimensi sesuai parameter.
         * Input: l = panjang, b = lebar, h = tinggi
         */
        Box(int l, int b, int h) {
            length = l;
            breadth = b;
            height = h;
        }

        /*
         * Copy constructor
         * ---------------------
         * Membuat object baru yang merupakan salinan dari Box lain.
         * Input: B = object Box yang akan disalin
         */
        Box(const Box &B) {
            length = B.length;
            breadth = B.breadth;
            height = B.height;
        }

        /*
         * Getter methods
         * ---------------------
         * Fungsi untuk mengambil nilai dari atribut private.
         */
        int getLength() { return length; }
        int getBreadth() { return breadth; }
        int getHeight() { return height; }
        
        /*
         * CalculateVolume
         * ---------------------
         * Menghitung volume kotak.
         * Rumus: length * breadth * height
         * Return: long long (untuk menghindari overflow integer)
         */
        long long CalculateVolume() { 
            return (long long) length * breadth * height; 
        }

        /*
         * Operator <
         * ---------------------
         * Membandingkan dua Box dengan aturan:
         * 1. Box A < Box B jika A.length < B.length
         * 2. Jika panjang sama, maka dibandingkan breadth
         * 3. Jika panjang & breadth sama, maka dibandingkan height
         * Return: true jika Box ini lebih kecil dari Box B, else false
         */
        bool operator<(Box& B) {
            if (length < B.length) return true;
            if (length == B.length && breadth < B.breadth) return true;
            if (length == B.length && breadth == B.breadth && height < B.height) return true;
            return false;
        }

        /*
         * Operator <<
         * ---------------------
         * Menampilkan dimensi kotak ke output stream.
         * Format: "length breadth height"
         * Contoh: 2 3 4
         */
        friend ostream& operator<<(ostream& out, Box& B) {
            out << B.length << " " << B.breadth << " " << B.height;
            return out;
        }
};


/* 
 * Fungsi check2
 * ---------------------
 * Fungsi untuk mengetes class Box dengan berbagai operasi.
 * Input: n (jumlah operasi), lalu perintah dengan format:
 *
 * type 1 : print Box temp
 * type 2 l b h : buat Box baru dengan dimensi (l, b, h), assign ke temp, print temp
 * type 3 l b h : buat Box baru dan bandingkan dengan temp (cetak "Lesser" atau "Greater")
 * type 4 : hitung volume dari temp
 * type 5 : buat copy dari temp, lalu print hasil copy
 *
 * Catatan: temp adalah Box yang dipakai sebagai acuan selama program berjalan.
 */
void check2()
{
	int n;          // jumlah operasi yang akan dilakukan
	cin >> n;       
	Box temp;       // Box default (semua dimensi 0)
	
	for(int i = 0; i < n; i++)
	{
		int type;
		cin >> type;

		if(type == 1)
		{
			/* Print dimensi Box temp */
			cout << temp << endl;
		}
		if(type == 2)
		{
			/* Buat Box baru dari input lalu assign ke temp */
			int l, b, h;
			cin >> l >> b >> h;
			Box NewBox(l, b, h);
			temp = NewBox;       // operator= default digunakan
			cout << temp << endl;
		}
		if(type == 3)
		{
			/* Bandingkan Box baru dengan temp */
			int l, b, h;
			cin >> l >> b >> h;
			Box NewBox(l, b, h);
			if(NewBox < temp)
			{
				cout << "Lesser\n";
			}
			else
			{
				cout << "Greater\n";
			}
		}
		if(type == 4)
		{
			/* Hitung volume dari Box temp */
			cout << temp.CalculateVolume() << endl;
		}
		if(type == 5)
		{
			/* Buat salinan dari temp (copy constructor) */
			Box NewBox(temp);
			cout << NewBox << endl;
		}
	}
}

/* 
 * main
 * ---------------------
 * Fungsi utama program.
 * Hanya memanggil check2() untuk menjalankan test.
 */
int main()
{
	check2();
}
