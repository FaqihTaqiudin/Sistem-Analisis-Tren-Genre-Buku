# Laporan Penggunaan AI 

Saya menggunakan AI (Gemini) dalam tugas ini. Bantuan yang saya peroleh perbaikan logika dan algoritma *linear search*; bagian yang terpengaruh adalah struktur fungsi pada kode program utama (`src/main.c`) khususnya fungsi `simpanFile()`, pemanggilan `muatDariFile()`, dan fungsi `ubahData())`.

Kontribusi saya adalah merumuskan studi kasus kebutuhan pemilik toko dari wawancara, mengadaptasi dan menulis seluruh kode logika program beserta validasi inputnya, membuat diagram alur (*flowchart*), serta menguji jalannya program; dan saya memeriksa hasilnya adalah dengan mengompilasi program menggunakan GCC, menguji skenario input pada terminal.

## Interaksi Dengan AI Yang Paling Berpengaruh 

### 1. Tidak Ada nya Data yang Diminta
* **Pertanyaan / Perintah (Prompt):** "Kenapa pada cari data dan memilih nomor, malah tidak muncul? padahal proses input sudah berhasil dan sudah ada datanya?"
* **Ringkasan Keluaran AI:** Menurut AI, mungkin saya ada kesalahan pada input. yang seharusnya huruf, malah di input angka.
* **Bagian yang Diterima / Diubah / Ditolak:** saya pun menyadari adanya kesalahan logika, sehingga saya rombak agar menyesuaikan dengan flowchart yang sudah dibuat.
* **Cara Memeriksa Hasilnya:** Saya menjalankan ulang program untuk memastikan bahwa genre yayng saya mau muncul berdasarkan angka yang di input.


### 2. Mengatasi Infinite Loop
* **Pertanyaan / Perintah (Prompt):** "Mengapa dapat terjadi infinite loop pada saat saya baru dijalankan?"
* **Ringkasan Keluaran AI:** Menurut AI, itu terjadi karena tiadanya scanf(..), jikalau ada itu karena salah input huruf.
* **Bagian yang Diterima / Diubah / Ditolak:** Saya coba mengecek kembali dan menyadari bahwa tiadanya scanf(..) pada main()
* **Cara Memeriksa Hasilnya:** Saya menjalankan ulang program untuk memastikan program tidak terjebak loop.

### 3. Fungsi yang Tidak Jalan 
* **Pertanyaan / Perintah (Prompt):** "kenapa saat saya ingin menambah data dengan memanggil fungsi tambahData, malah tidak jalan?"
* **Ringkasan Keluaran AI:** Kesalahan logika pada tambahData di main(..), menyebabkan hal itu terjadi, sehingga fungsi tidak berjalan.
* **Bagian yang Diterima / Diubah / Ditolak:** dengan memahami kembali cara memanggil fungsi diluar main(..), saya menambahkan struct yang akan dijalankan pada tambahData.
* **Cara Memeriksa Hasilnya:**  Saya menjalankan ulang program untuk memastikan program berjalan dengan semestinya.


## Sumber Belajar Lain yang Digunakan
* Modul perkuliahan dan catatan praktikum mata kuliah Algoritma dan Pemrograman C (materi fungsi, array, `struct`, *Selection Sort*, dan *Linear Search*).
* Dokumentasi pustaka standar bahasa C (`<stdio.h>` dan `<string.h>`).
* Website W3Schools (C Tutorial & DSA)