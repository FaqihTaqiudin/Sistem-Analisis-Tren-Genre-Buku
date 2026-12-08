#include <stdio.h>
#include <string.h>

typedef struct {
    char genreBuku[50];
    int terjual;
}dataBuku;

dataBuku daftarBuku[100];
int jumlahData = 0;

void tambahData (dataBuku daftarBuku[], int *jumlahData){ //untuk memasukan data yang baru

    printf ("Masukan Nama Genre:");
    if (scanf (" %49[^\n]", daftarBuku[*jumlahData].genreBuku) != 1){
        printf ("Data Tidak Valid!\n");
        while (getchar() != '\n');
        return;
    }
    printf ("Masukan Jumlah Buku yang Terjual:");
    if (scanf (" %d", &daftarBuku[*jumlahData].terjual) != 1 ){
        printf ("Data Tidak Valid!\n");
        while (getchar() != '\n');
        return;
    }
    (*jumlahData)++;
    printf ("Data Berhasil Dimasukan\n");
}

void simpanFile(){ //menyimpan      
    FILE *file = fopen ("data_penjualan_buku.txt", "w");
    if (file == NULL){
        printf ("Tidak ada file yang diisi.");
        return;
    }

    for (int i = 0 ; i < jumlahData ; i++){
        fprintf(file, "%s;%d\n", daftarBuku[i].genreBuku, daftarBuku[i].terjual);
    }

    fclose (file);

}

void ubahData(){ //untuk mengubah data
    int nomor;
    printf("Pilih Nomor Data Yang Mau Diubah (1 - %d): ", jumlahData);
    if (scanf("%d", &nomor) != 1 || nomor < 1 || nomor > jumlahData) {
    printf("Nomor Data Tidak Valid!\n");
    while (getchar() != '\n');
    return;
    }

    int idx = nomor - 1;
    
    printf("Masukan Nama Genre Baru: ");
    scanf(" %49[^\n]", daftarBuku[idx].genreBuku);

    printf("Masukan Jumlah Terjual Baru: ");
    scanf("%d", &daftarBuku[idx].terjual);

    printf("Data berhasil diubah!\n");
}

void cariData(){ //manggil data

}

void urutan(){
    for (int i = 1; i <= jumlahData; i++){
       dataBuku key = daftarBuku[i];
        int j = i - 1;

        while (j >= 0 && daftarBuku[j].terjual < key.terjual) {
            daftarBuku[j + 1] = daftarBuku[j];
            j = j - 1;
        }
        daftarBuku[j + 1] = key;
    }
}

void tren(){

}

void dataContoh(){

}

int main (){

    int pilihan;

    do {
        printf ("1. Masukan Data\n");
        printf ("2. Ubah Data\n");
        printf ("3. Simpan File\n");
        printf ("4.Muat File\n");
        printf ("5. Lihat Genre Sedang Tren\n");
        printf ("0.\n");
        printf ("Masukan Pilihan:\n");
        scanf ("%d", &pilihan);

        switch (pilihan){
            case 1: tambahData(daftarBuku, &jumlahData);
                break;
            case 2: ubahData();
                break;
            case 3: simpanFile();
                break;
            case 4:
                break;
            case 5: tren();
                break;
            default:
                break;
        }
    }
    while (pilihan != 0);
        return 1;

}