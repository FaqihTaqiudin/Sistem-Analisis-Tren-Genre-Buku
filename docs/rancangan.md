## Rancangan Proges

## **1. Flowchart**
Berikut adalah Flowchart dari progam yang akan saya bagun :

![Flowchart](flowchart.jpg)

## **2. Rancangan Struct**
Sturktur Struct yang saya buat dengan nama `dataGenre` yang saya beri keyword `typedef` untuk memudahkan saya agar tidak harus terus mengetik struct, dengan kapasitas 100 elemen (`daftarGenre[100]`):

 1. Struktur Data (`Dalam Bentuk Codingan`)
 ```c
 typedef struct {
    char genreBuku[50];
    int terjual;
} dataGenre;

dataGenre daftarGenre[100];
```

## **3. Daftar Fungsi**
adapun fungsi yang akan saya  cantumkan di dalam program saya yaitu (di luar `main`) :

| Nama | Type | Tanggung jawab Fungsi |
| :--- | :--- | :--- |
| tambahData | void | Menambahkan data genre dan jumlah terjual baru ke dalam array, lalu menambah nilai jumlahData melalui pointer. |
| simpanFile | Void | Menyimpan seluruh isi array global daftarGenre ke file data_penjualan_buku.txt dengan pemisah. |
| ubahData | void | Mengubah nama genre dan jumlah terjual pada array berdasarkan nomor yang dipilih pengguna. |
| muatDariFile | void | Membaca seluruh data dari data_penjualan_buku.txt, lalu memasukkannya ke array global. |
| urutan | Void | Mengurutkan isi array daftarGenre secara descending berdasarkan jumlah terjual menggunakan algoritma Insertion Sort. |
| tren | Void |  Memanggil fungsi urutan() lalu menampilkan genre di indeks ke-0. |
| cariData | void | Mencari data genre berdasarkan input pengguna dan menampilkan hasil yang cocok. |
| tampilkanData | void | Menampilkan seluruh data genre dan jumlah terjual yang tersimpan di dalam array. |
---

## 4. Kode Non-Final
```c
#include <stdio.h>
#include <string.h>

typedef struct {
    char genreBuku[50];
    int terjual;
} dataGenre;

dataGenre daftarGenre[100];
int jumlahData = 0;

void tambahData (dataGenre daftarGenre[], int *jumlahData){ //untuk memasukan data yang baru

    if (*jumlahData >= 100){
        printf("Data Sudah Penuh\n");
        return;
    }

    printf ("Masukan Nama Genre: ");
    if (scanf (" %s", daftarGenre[*jumlahData].genreBuku) != 1){
        printf ("Data Tidak Valid!\n");
        while (getchar() != '\n');
        return;
    }

    printf ("Masukan Jumlah Buku yang Terjual: ");
    if (scanf (" %d", &daftarGenre[*jumlahData].terjual) != 1 ){
        printf ("Data Tidak Valid!\n");
        while (getchar() != '\n');
        return;
    }
    (*jumlahData)++;
    printf ("Data Berhasil Dimasukan\n");
}

int main (){

    int pilihan;

    muatDariFile();

    do {
        printf ("\n---------------------------------\n");
        printf ("1. Masukan Data\n");
        printf ("2. Ubah Data\n");
        printf ("3. Simpan File\n");
        printf ("4. Muat Dari File\n");
        printf ("5. Lihat Genre Sedang Tren\n");
        printf ("6. Panggil Data\n");
        printf ("7. Tampilkan Data\n");
        printf ("0. Keluar\n");
        printf ("Masukan Pilihan: ");

        switch (pilihan){
            case 1: tambahData(daftarGenre, &jumlahData);
                break;
            case 2: ubahData();
                break;
            case 3: simpanFile();
                break;
            case 4: muatDariFile();
                break;
            case 5: tren();
                break;
            case 6: cariData();
                break;
            case 7: tampilkanData();
                break;    
            case 0:
                printf ("Pemograman Telah Selesai");
                return 0;
            default:
                break;
        }
    }
    while (pilihan != 0);
    return 1;
}

```

## **kendala dan solusi**
+ **Kendala**
  + Pada tahap pengembangan awal, kendala utama terletak pada program masih rentan mengalami error atau infinite loop (perulangan tak terbatas). Input string pakai %s polos juga bisa melebihi ukuran array menjadi angka acak.

+ **Solusi pada kode final**
  +  Batasi input string dengan %49s