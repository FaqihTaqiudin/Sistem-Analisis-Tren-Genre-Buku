# Sistem-Analisis-Tren-Genre-Buku

Nama : Muhammad Faqih Taqiudin
Kelas : MKB 1A
Mata Kuliah : Algoritma dan Pemograman
Program Studi : Mekatronika dan Kecerdasan Buatan

## Ringkasan Proyek
* **Masalah:** Bedasarkan hasil wawancara pada saat saya pulang saya mendatangi salah satu toko. pada awal buka beliau terdapat masalah. dari hasil tersebut beliau, membutuhkan data untuk menyesuaikan dengan lingkungan sekitar dengan anak muda. akan tetapi berdasarkan info yang didapat saja kurang. jadi beliau mulai mencatat sebarapa buku yang dibeli, akan tetapi makin lama makin banyak sehingga ada beberapa yang catatan yang tidak diperhatikan.
* **Calon Pengguna:** pemilik toko buku dan penjaga perpustakaan.
* **Solusi:** Solusi dari masalah ini adalah sistem yang dapat mempermudah untuk mencatat dan dapat mencari data yang diperlukan.
* **Batasan:** tidak bisa mencari barang menggunakan kata kunci nama, jika ada nama genre yang sama, akan menjadi data baru, dan Tidak bisa menghapus daftar barang yang tercantum.

## Daftar fitur dan pemetaan konsep

Seluruh implementasi program berada di file utama (`main.c`):

| Konsep / Fitur | Implementasi | Menu di Program | Lokasi di Kode |
| :--- | :--- | :--- | :--- |
| **Struct & Array** | `struct Barang` (`id`, `nama`, `stok`, `batas_min`) dengan array `data[50]` berkapasitas maksimal 50 item | — *(Struktur Dasar)* | `struct Barang` & `main()` |
| **Data Contoh & Inisialisasi** | Mengisi 5 data genre awal (`Horror`, `Romance`, `Sci-Fi`, `Fantasy`, `self-Improvement`) saat program dijalankan | — *(pilib opsi 4)* | `main()` |
| **Tampilkan Data** | Daftar penjualan genre buku dengan pengecekan kondisi data kosong (`jumlah == 0`) | **Menu 7:** `Tampilkan Data` | `tampilkanData()` |
| **Tambah Data & Validasi** | memasukan genre dan berapa yang terjual | **Menu 1:** `Masukan Data` | `tambahData(daftarGenre, &jumlahData)` |
| **Pengolahan Data Bermakna** | mengubah data yang ada | **Menu 2:** `Ubah Data` | `ubahData()` |
| **Sorting (*insertion Sort*)** | Mengurutkan daftar barang dari jumlah data yang terbesar lalu menampilkan hasilnya sebagai trend | **Menu 5:** `Lihat Genre Sedang Tren` | `tren()` & `urutan()` |
| **Searching (*Linear Search*)** | Mencari posisi indeks barang berdasarkan nomor tertentu dan menampilkan juga yang terjual | **Menu 6:** `Panggil Data` | `cariData()` |

---

## Cara Kompilasi dan Menjalankan Program
### 1. Spesifikasi Lingkungan & Kompilasi
+ **Perangkat & Editor:** GCC (MinGW-w64) pada terminal Windows / VS Code.
+ **Lokasi File & Struktur Proyek:** Kode sumber utama disimpan di dalam direktori `src/main.c`, berdampingan dengan folder dokumentasi proyek (`docs/`).
+ **Perintah Kompilasi:** Masuk ke direktori `src/` melalui terminal, lalu jalankan perintah kompilasi berikut: `gcc main.c -o main`
+ **Cara Menjalankan Aplikasi:** 
  1. Jalankan program dan pilih **Menu 4** untuk melihat 5 data dan memuatnya.
  2. Pilih **Menu 1** untuk memasukan data baru.
  3. Pilih **Menu 2** untuk mengedit data yang ada.
  4. Pilih **Menu 3** untuk menyimpan data ke file.
  5. Pilih **Menu 5** untuk melihat yang sedang trend berdasarkan penjualan terbanyak.
  6. Pilih **Menu 6** untuk mencari data berdasarkan nomor urut genre.
  7. Pilih **Menu 7** untuk menampilkan seluruh data.
  8. Pilih **Menu 0** untuk berhenti menjalankan program.

## 4. Dokumentasi Proyek
* [Usulan Masalah](docs/usulan-masalah.md)
* [Rancangan Program dan Flowchart](docs/rancangan.md)
* [Laporan Akhir](docs/laporan.md)
* [Dokumentasi Pengujian](docs/pengujian.md)
* [Catatan Proses Pengembangan](docs/catatan-prosses.md)
* [Pernyataan Penggunaan AI dan Sumber Belajar](docs/penggunaan-ai.md)

## 5. Video Presentasi // belom
* Tautan Video Demo (Maks. 3 Menit): [Tonton Video Presentasi](https://youtu.be/dgDAGg5LgI0?si=Xi8S_4K0hLa0hV3k)

## 6. Keterbatasan dan Pustaka yang Digunakan
* **Keterbatasan:** tidak bisa mencari barang menggunakan kata kunci nama, jika ada nama genre yang sama, akan menjadi data baru, dan Tidak bisa menghapus daftar barang yang tercantum.
* **Pustaka Standar C:** Hanya menggunakan pustaka bawaan bahasa C (`<stdio.h>` dan `<string.h>`).
