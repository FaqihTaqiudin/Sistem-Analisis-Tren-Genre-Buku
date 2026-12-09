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
    if (scanf (" %49[^\n]", daftarGenre[*jumlahData].genreBuku) != 1){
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

void simpanFile(){

    FILE *file = fopen ("data_penjualan_buku.txt", "w");
    if (file == NULL){
        printf ("Tidak ada file yang diisi.");
        return;
    }

    for (int i = 0 ; i < jumlahData ; i++){
        fprintf(file, "%s;%d\n", daftarGenre[i].genreBuku, daftarGenre[i].terjual);
    }

    fclose (file);

}

void ubahData(){

    if (jumlahData == 0){
        printf ("Belum Ada Data\n");
        return;
    }

    int nomor;

    printf("Pilih Nomor Data Yang Mau Diubah: ");
    if (scanf("%d", &nomor) != 1 || nomor < 1 || nomor > jumlahData) {
        printf("Nomor Data Tidak Valid!\n");
        while (getchar() != '\n');
        return;
    }

    int idx = nomor - 1;
    
    printf("Masukan Nama Genre Baru: ");
    scanf(" %49[^\n]", daftarGenre[idx].genreBuku);

    printf("Masukan Jumlah Terjual Baru: ");
    scanf("%d", &daftarGenre[idx].terjual);

    printf("Data berhasil diubah!\n");
}

void muatDariFile(){
    
    FILE *file = fopen("data_penjualan_buku.txt", "r");
    if (file == NULL) {
        return;
    }

    jumlahData = 0;
    while (fscanf(file, " %49[^;];%d\n", daftarGenre[jumlahData].genreBuku, &daftarGenre[jumlahData].terjual) == 2) {
        jumlahData++;
        if (jumlahData >= 100) break;
    }

    fclose(file);

    if (jumlahData == 0) {
        printf("File kosong.\n");
    }
    else {

        printf("\n=== DATA BERHASIL DIMUAT (%d Data) ===\n", jumlahData);
        for (int i = 0; i < jumlahData; i++) {
            printf("%d. %s | Terjual: %d\n", i + 1, daftarGenre[i].genreBuku, daftarGenre[i].terjual);
        }
        
    }
}

void urutan(){

    for (int i = 1; i < jumlahData; i++){
       dataGenre key = daftarGenre[i];
        int j = i - 1;

        while (j >= 0 && daftarGenre[j].terjual < key.terjual) {
            daftarGenre[j + 1] = daftarGenre[j];
            j = j - 1;
        }
        daftarGenre[j + 1] = key;
    }
}

void tren(){

    if (jumlahData == 0){
        printf("Belum Ada Data yang Diisi\n");
        return;
    }

    urutan();

    printf ("Genre yang Sedang Tren: %s", daftarGenre[0].genreBuku);
}

void cariData() {
    int cari;
    int ditemukan = 0;

    if (jumlahData == 0) {
        printf("Belum ada data.\n");
        return;
    }

    printf("Masukan Nomor Genre yang Dicari: ");
    if (scanf("%d", &cari) != 1) {
        printf("Input harus angka!\n");
        while (getchar() != '\n');
        return;
    }

    for (int i = 0; i < jumlahData; i++) {
        if (i + 1 == cari) {
            printf("%d. %s | Terjual: %d\n", i + 1, daftarGenre[i].genreBuku, daftarGenre[i].terjual);
            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        printf("Data nomor %d tidak ada.\n", cari);
    }
}

void tampilkanData(){

    if (jumlahData == 0){
        printf ("Belum Ada Data\n");
        return;
    }

    printf ("========================\n");

    for (int i = 0; i < jumlahData; i++){
        printf ("%d | %s | %d \n", i + 1, daftarGenre[i].genreBuku, daftarGenre[i].terjual);
    }

    printf ("========================\n");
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
        scanf ("%d", &pilihan);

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