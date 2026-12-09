## Judul : Sistem Analisis Trend Genre Buku

## **A. Ringkasan Masalah**
Banyak toko buku yang memiliki jenis buku yang tidak tersentuh, hingga berdebu di gudang. hal tersebut tentu bisa menjadi kerugian pada toko buku.

## **B. Pengguna**
Sistem ini fokusnya untuk seseorang yang mengelola pembelian stok buku, seperti pemilik toko buku dan bisa juga untuk penjaga perpustakaan.

## **C. Bukti Konteks**
Dari salah satu toko:
>“Jadi biasanya tuh saya suka lupa ngecek stok buku dari genre apa yang biasa nya terjual.
>jadi saya tuh lumayan tergantung pada trend, tapi trend yang diinternet kadang tuh gk semirip itu sama yang ada di lingkungan."

## **D. Solusi**
Dari permasalahn tersebut, saya membuat sisten dalam bahasa C yang fungsi utama-nya yaitu sebagai pencatat
buku yang telah terjual. Sistem ini diharapkan dapat mambantu untuk toko memilih stok yang tepat,
mengikuti trend di lingkungan sekitar yang berdasarkan data jenis/genre buku yang terjual.

## **E. Batasan**
Sistem ini terbatas pada:
1. Tidak ada fitur untuk menghapus data.
2. Tidak bisa mencari barang menggunakan kata kunci nama.
3. Data tidak akan tersimpan jika menutup atau me-akhiri program tanpa menyimpannya terlebih dahulu.
4. Jika kata yang sama dimasukan dengan terdapat perbedaan kapital, m

## **F. Rancangan Sorting**
Menggunakan algoritma `Insertion Sort` secara descending berdasarkan banyak genre buku yang terjual.
Pengurutan ini bermanfaat agar pengguna dapat langsung melihat genre buku yang sedang trend berdasarkan data penjualan terbesar.

## **G. Rancangan Searching**
Pada program ini saya menggunakan searching untuk mencari suatu barang dengan menggunakan nomor pada genre yang telah kita masukan datanya.