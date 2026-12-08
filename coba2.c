#include <stdio.h>
#include <string.h>

// Struktur data untuk menyimpan genre dan jumlah penjualannya
typedef struct {
    char genre[50];
    int terjual;
} DataBuku;

// Array utama dengan kapasitas tetap tanpa #define
DataBuku daftarBuku[50];
int jumlahData = 0;

// --- DEKLARASI FUNGSI ---
void tambahData();
void tampilkanData();
void urutkanData();
void cariData();
void ubahData();
void tampilkanTren();
void simpanKeFile();
void muatDariFile();
void keHurufKecil(char *str);

int main() {
    int pilihan;

    // Otomatis memuat data jika file sebelumnya sudah ada
    muatDariFile();

    do {
        printf("\n============================================\n");
        printf("   SISTEM PENDATAAN PENJUALAN BUKU (GENRE)  \n");
        printf("============================================\n");
        printf("1. Input / Tambah Data Genre Buku\n");
        printf("2. Tampilkan Semua Data\n");
        printf("3. Urutkan Data (Insertion Sort Terlaris)\n");
        printf("4. Cari Data Genre (Searching)\n");
        printf("5. Ganti / Update Data Penjualan\n");
        printf("6. Lihat Genre Sedang Tren\n");
        printf("7. Simpan Data ke File\n");
        printf("8. Muat Ulang Data dari File\n");
        printf("0. Keluar\n");
        printf("============================================\n");
        printf("Pilih menu [0-8]: ");
        scanf("%d", &pilihan);
        getchar(); // Membersihkan karakter newline (\n) di buffer

        switch (pilihan) {
            case 1: tambahData(); break;
            case 2: tampilkanData(); break;
            case 3: urutkanData(); break;
            case 4: cariData(); break;
            case 5: ubahData(); break;
            case 6: tampilkanTren(); break;
            case 7: simpanKeFile(); break;
            case 8: muatDariFile(); break;
            case 0: 
                simpanKeFile(); // Otomatis simpan saat keluar
                printf("Terima kasih! Program selesai.\n"); 
                break;
            default: printf("[!] Pilihan tidak valid.\n");
        }
    } while (pilihan != 0);

    return 0;
}

// Pengganti tolower() dari <ctype.h> menggunakan manipulasi nilai ASCII
void keHurufKecil(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }
}

// 1. INPUT DATA KE ARRAY
void tambahData() {
    if (jumlahData >= 50) {
        printf("[!] Kapasitas array penuh (maksimal 50)!\n");
        return;
    }

    char inputGenre[50];
    int inputTerjual;

    printf("\n--- Tambah Data Genre ---\n");
    printf("Masukkan Nama Genre : ");
    fgets(inputGenre, sizeof(inputGenre), stdin);
    inputGenre[strcspn(inputGenre, "\n")] = 0; // Menghapus enter

    // Cek apakah genre sudah ada di array
    for (int i = 0; i < jumlahData; i++) {
        char temp1[50], temp2[50];
        strcpy(temp1, daftarBuku[i].genre);
        strcpy(temp2, inputGenre);
        keHurufKecil(temp1);
        keHurufKecil(temp2);

        if (strcmp(temp1, temp2) == 0) {
            printf("[!] Genre '%s' sudah ada. Gunakan menu 5 untuk mengubah data.\n", daftarBuku[i].genre);
            return;
        }
    }

    printf("Jumlah Buku Terjual : ");
    scanf("%d", &inputTerjual);
    getchar();

    strcpy(daftarBuku[jumlahData].genre, inputGenre);
    daftarBuku[jumlahData].terjual = inputTerjual;
    jumlahData++;

    printf("[OK] Data berhasil ditambahkan ke memori!\n");
}

// 2. TAMPILKAN DATA DARI ARRAY
void tampilkanData() {
    if (jumlahData == 0) {
        printf("\n[!] Belum ada data buku.\n");
        return;
    }

    printf("\n--------------------------------------------\n");
    printf("%-5s | %-25s | %-10s\n", "No", "Genre Buku", "Terjual");
    printf("--------------------------------------------\n");
    for (int i = 0; i < jumlahData; i++) {
        printf("%-5d | %-25s | %-10d\n", i + 1, daftarBuku[i].genre, daftarBuku[i].terjual);
    }
    printf("--------------------------------------------\n");
}

// 3. SORTING (Insertion Sort - Descending / Terbesar ke Terkecil)
void urutkanData() {
    if (jumlahData < 2) {
        printf("\n[!] Data terlalu sedikit untuk diurutkan.\n");
        return;
    }

    for (int i = 1; i < jumlahData; i++) {
        DataBuku key = daftarBuku[i];
        int j = i - 1;

        // Geser elemen yang jumlah terjualnya lebih kecil dari 'key' ke posisi kanan
        while (j >= 0 && daftarBuku[j].terjual < key.terjual) {
            daftarBuku[j + 1] = daftarBuku[j];
            j = j - 1;
        }
        daftarBuku[j + 1] = key;
    }

    printf("\n[OK] Data berhasil diurutkan dengan Insertion Sort!\n");
    tampilkanData();
}

// 4. SEARCHING (Linear Search)
void cariData() {
    if (jumlahData == 0) {
        printf("\n[!] Data masih kosong.\n");
        return;
    }

    char cari[50];
    printf("\n--- Cari Genre Buku ---\n");
    printf("Masukkan nama genre yang dicari: ");
    fgets(cari, sizeof(cari), stdin);
    cari[strcspn(cari, "\n")] = 0;

    char cariLower[50];
    strcpy(cariLower, cari);
    keHurufKecil(cariLower);

    int ditemukan = 0;
    for (int i = 0; i < jumlahData; i++) {
        char dataLower[50];
        strcpy(dataLower, daftarBuku[i].genre);
        keHurufKecil(dataLower);

        if (strstr(dataLower, cariLower) != NULL) {
            printf("[Ditemukan] Genre: %s | Terjual: %d buku\n", daftarBuku[i].genre, daftarBuku[i].terjual);
            ditemukan = 1;
        }
    }

    if (!ditemukan) {
        printf("[!] Genre '%s' tidak ditemukan.\n", cari);
    }
}

// 5. GANTI / UPDATE DATA
void ubahData() {
    if (jumlahData == 0) {
        printf("\n[!] Data masih kosong.\n");
        return;
    }

    tampilkanData();
    int nomor;
    printf("Pilih nomor data yang ingin diganti [1-%d]: ", jumlahData);
    scanf("%d", &nomor);
    getchar();

    if (nomor < 1 || nomor > jumlahData) {
        printf("[!] Nomor tidak valid.\n");
        return;
    }

    int idx = nomor - 1;
    printf("Mengubah data untuk genre '%s'\n", daftarBuku[idx].genre);
    printf("Masukkan Nama Genre baru (ketik '-' jika tidak diubah): ");
    char genreBaru[50];
    fgets(genreBaru, sizeof(genreBaru), stdin);
    genreBaru[strcspn(genreBaru, "\n")] = 0;

    if (strcmp(genreBaru, "-") != 0) {
        strcpy(daftarBuku[idx].genre, genreBaru);
    }

    printf("Masukkan Jumlah Terjual baru: ");
    scanf("%d", &daftarBuku[idx].terjual);
    getchar();

    printf("[OK] Data berhasil diperbarui!\n");
}

// 6. GENRE SEDANG TREN (Mencari Nilai Maksimum)
void tampilkanTren() {
    if (jumlahData == 0) {
        printf("\n[!] Belum ada data untuk dianalisis.\n");
        return;
    }

    int maxTerjual = daftarBuku[0].terjual;
    for (int i = 1; i < jumlahData; i++) {
        if (daftarBuku[i].terjual > maxTerjual) {
            maxTerjual = daftarBuku[i].terjual;
        }
    }

    printf("\n============================================\n");
    printf("         GENRE BUKU YANG SEDANG TREN        \n");
    printf("============================================\n");
    for (int i = 0; i < jumlahData; i++) {
        if (daftarBuku[i].terjual == maxTerjual) {
            printf(" -> %-20s (%d buku terjual)\n", daftarBuku[i].genre, daftarBuku[i].terjual);
        }
    }
    printf("============================================\n");
}

// 7. SIMPAN DATA KE FILE EKSTERNAL
void simpanKeFile() {
    FILE *file = fopen("data_penjualan_buku.txt", "w");
    if (file == NULL) {
        printf("[!] Gagal membuka file untuk menyimpan!\n");
        return;
    }

    for (int i = 0; i < jumlahData; i++) {
        fprintf(file, "%s;%d\n", daftarBuku[i].genre, daftarBuku[i].terjual);
    }

    fclose(file);
    printf("[OK] %d data berhasil disimpan ke 'data_penjualan_buku.txt'.\n", jumlahData);
}

// 8. PANGGIL / MUAT DATA DARI FILE EKSTERNAL
void muatDariFile() {
    FILE *file = fopen("data_penjualan_buku.txt", "r");
    if (file == NULL) {
        return;
    }

    jumlahData = 0;
    while (fscanf(file, " %[^;];%d\n", daftarBuku[jumlahData].genre, &daftarBuku[jumlahData].terjual) == 2) {
        jumlahData++;
        if (jumlahData >= 50) break;
    }

    fclose(file);
    printf("[Info] %d data berhasil dimuat dari 'data_penjualan_buku.txt'.\n", jumlahData);
}