#include <stdio.h>
#include <string.h>

struct {
    char genreBuku [50];
    int terjual;
}daftarBuku;

int jumlahData = 0;

int tambahData (char isiGenre [50]; int isiTerjual [50];){ //untuk memasukan data yang baru

    printf ("Masukan Nama Genre:");
    if (scanf (" %c") != 1, &char isiGenre){
        printf ("Data Tidak Valid");
        return 1;
    }
    printf ("Masukan Jumlah Buku yang Terjual:");
    if (scanf (" %d") !=1 , &int isiTerjual){
        printf ("Data Tidak Valid");
        return 1;
    }
}

void simpanFile(){ //menyimpan
    FILE *file = fopen ("data_penjualan_buku.txt", "w");
    if (file == NULL){
        printf ("Tidak ada file yang diisi.");
        return;
    }

    for (int i = 0 ; i < jumlahData ; i++){
        fprintf(file, "%s;%d\n", daftarBuku[i].genre, daftarBuku[i].terjual);
    }

    fclose (file);

}

void ubahData(){ //untuk mengubah data
    printf ("Pilih Data Yang Mau Di Ubah: ")
    if (scanf ("%d") <= 0){
        printf ("Data Tidak Valid");
        return;
    }
    if (scanf ("%d") > 0){
        
    }
}

void cariData(){ //manggil data

}

void urutan(){
    for (int i = 1; i <= jumlahData; i++){
        key = daftarBuku[i];
        int j = i - 1;

        while (j >= 0 && daftarBuku [j] > key ){
            daftarBuku [j + 1] = daftarBuku [j];
            j = j - 1;
        }
        daftarBuku [j - 1] = key;
    }
}

void tren(){

}

int main (){

    do {
        printf ("1. Masukan Data\n");
        printf ("2. Ubah Data\n");
        printf ("3.");
        printf ("4.");
        printf ("5. Lihat Genre Sedang Tren\n");
        printf ("0.");
        printf ("");

        switch (expression){
            case 1: tambahData();
                break;
            case 2: ubahData();
                break;
            case 3:
                break;
            case 4:
                break;
            case 5: tren();
                break;
            default:
                break;
        }
    }
    while (scanf("%d") < 0);
        return 1;

}