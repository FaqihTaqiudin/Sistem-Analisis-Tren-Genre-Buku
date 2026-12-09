# Laporan Tugas Akhir : Sistem Analisis Trend Genre Buku

+ **Nama**  : Muuhammad Faqih Taqiudin
+ **Kelas** : MKB_1A 
+ **Mata Kuliah** : Algoritma dan Pemrograman 
---

## 1. Latar Belakang Masalah & Bukti *Empathize*
Bedasarkan hasil wawancara pada saat saya pulang saya mendatangi salah satu toko. pada awal buka beliau terdapat masalah.
dari hasil tersebut beliau, membutuhkan data untuk menyesuaikan dengan lingkungan sekitar dengan anak muda. akan tetapi berdasarkan info yang didapat saja kurang. jadi beliau mulai mencatat sebarapa buku yang dibeli, akan tetapi makin lama makin banyak sehingga ada beberapa yang catatan yang tidak diperhatikan.

## 2. Solusi & batasan dalam Program 

### A. Solusi 
Solusi dari masalah ini adalah sistem yang dapat mempermudah untuk mencatat dan dapat mencari data yang diperlukan.
### B. Fitur Utama Program
+ Tambah Data Genre beserta jumlah yang terjual
+ Dapat Mengubah Data untuk memperbarui data terbaru
+ Menampilkan Trend bedasarkan data genre yang terjual paling banyak
+ Dapat menyimpan dan memuat kembali data yang ada
+ Dapat menampilkan semua data

### C. Batasan Sistem 

+ tidak bisa mencari barang menggunakan kata kunci nama.
+ jika ada nama genre yang sama, akan menjadi data baru
+ Progam tidak akan tersimpan jika menutup atau me-akhiri program tanpa benar benar menyimpannya
+ Tidak bisa menghapus daftar barang yang tercantum.

## 3. Rancangan Data, Algoritma serta Fungsi 

### A.Rancangan data
+ char genreBuku[50];
+ int terjual;
+ int jumlahData = 0;

### B.Algoritma
+ Menu 1 (Masukan Data): memanggil tambahData(daftarGenre, &jumlahData).
+ Menu 2 (Ubah Data): memanggil ubahData().
+ Menu 3 (Simpan File): memanggil simpanFile().
+ Menu 4 (Muat Dari File): memanggil muatDariFile().
+ Menu 5 (Lihat Genre Sedang Trend): memanggil tren(), urutan() .
+ Menu 6 (Panggil Data): memanggil cariData().
+ Menu 7 (Tampilkan Data): memanggil tampilkanData().
+ Menu 0 (Keluar): Menghentikan program (main).

1. **Algoritma Sorting, insertion sort (di fungsi urutan):** saya menggunakan ini karena efisien
2. **Algoritma Searching, Linear Search (di fungsi cariID):** saya gunakan karena untuk mencari barangnya tinggal ngecek satu per satu dari indeks awal sampai ketemu.
### C.Daftar fungsi selain Main : 
* **`tambahData` (`void`):** menambah data
* **`ubahData` (`void`):** mengubah data yang telah ada
* **`simpanFile` (`void`):** menyimpan data ke file
* **`muatDariFile` (`void`):** memuat data dari file
* **`urutan` (`void`):** Mengurutkan data dari yang terbanyak  menggunakan algoritma *Insertion Sort*.
* **`tren` (`void`):** memanggil urutan pertama dari fungsi `urutan`
* **`cariData` (`void`):** untuk mencari data yang telah ditambah
* **`tampilkanData` (`void`):** menampilkan data yang telah ditambah
## 4. Kesimpulan dari Projek 
Jadi kesimpulan yang dapat saya ambil yaitu, program/sistem yang saya buat untuk membantu penjaga toko untuk mendata dan mencari tahu apa yang diminati tergantung pada lingkungan toko itu berada.