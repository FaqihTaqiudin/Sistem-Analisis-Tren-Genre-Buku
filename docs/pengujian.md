## Pengujian dan dokumentasi
+ **Nama Pemogram :** Progam Monitoring Bahan Pokok Anak Kost
+ **Diskripsi program :** [usulan-masalah.md](usulan-masalah.md)
+ **Tanggal pengujian :** 06-Desember-2026

---
## **Tabel Pengujian**
| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| :-: | :--- | :--- | :--- | :--- | :--- |
| 1 | **Alur normal dari awal:** Coba buka menu 4 (Muat Dari File) | 5 barang awal muncul, dan dapat kita lihat apa saja yang terdapat dan nomor urutan data nya. | Muncul tulisan `DATA BERHASIL DIMUAT`, dan menampilkan data  | Berhasil | Semua fitur utama jalan mulus sesuai rencana. |
| 2 | **Tes pas data masih kosong (`jumlah == 0`):** Coba buka menu 2, 5, 6, atau 7 waktu belum ada barang sama sekali. | Program ngasih info kalau stok barangnya masih kosong. | Di layar langsung muncul tulisan `Belum ada data.`. | Berhasil | Program aman dari *crash* dan langsung ngasih tahu kalau belum ada data yang diinput. |
| 3 | **Cari genre (*Linear Search*):** Masuk menu 6, lalu 5 () | Info genre `self-Improvement` dan yang terjual muncul. | Muncul `5. self-Improvement Terjual: 54` . | Berhasil | Fungsi `cariData()` cocok untuk mencari data yang kita mau.
| 4 | **Cari genre yang Trend (*Insertion sort*):** Masuk menu 5 (Lihat Genre Sedang Tren) | Info genre `Self-Improvement` muncul. | Muncul `Genre yang Sedang Tren: self-Improvement` . | Berhasil | Fungsi `Tren()` akan memunculkan fungsi  `urutan` |