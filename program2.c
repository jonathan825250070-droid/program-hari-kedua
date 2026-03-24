#include <stdio.h>
#include <string.h>

struct Menu {
    char nama[50];
    int harga;
};

struct Pegawai {
    char nama[50];
    int umur;
};

int main() {
    struct Menu makanan[5];
    struct Menu minuman[3];
    struct Pegawai pegawai[2];
    int i, pilihan, index;

    printf("=== Input 5 Menu Makanan ===\n");
    for(i = 0; i < 5; i++) {
        printf("Nama makanan %d : ", i+1);
        scanf("%s", makanan[i].nama);
        printf("Harga : ");
        scanf("%d", &makanan[i].harga);
    }

    printf("\n=== Input 3 Menu Minuman ===\n");
    for(i = 0; i < 3; i++) {
        printf("Nama minuman %d : ", i+1);
        scanf("%s", minuman[i].nama);
        printf("Harga : ");
        scanf("%d", &minuman[i].harga);
    }

    printf("\n=== Input 2 Pegawai ===\n");
    for(i = 0; i < 2; i++) {
        printf("Nama pegawai %d : ", i+1);
        scanf("%s", pegawai[i].nama);
        printf("Umur : ");
        scanf("%d", &pegawai[i].umur);
    }

    do {
        printf("\n===== MENU APLIKASI RESTORAN =====\n");
        printf("1. Tampilkan Menu Makanan\n");
        printf("2. Tampilkan Menu Minuman\n");
        printf("3. Tampilkan Daftar Pegawai\n");
        printf("4. Edit Menu Makanan\n");
        printf("5. Edit Menu Minuman\n");
        printf("6. Edit Data Pegawai\n");
        printf("0. Keluar\n");
        printf("Pilih : ");
        scanf("%d", &pilihan);

        switch(pilihan) {
            case 1:
                printf("\n--- Daftar Makanan ---\n");
                for(i = 0; i < 5; i++)
                    printf("%d. %s - Rp %d\n", i+1, makanan[i].nama, makanan[i].harga);
                break;

            case 2:
                printf("\n--- Daftar Minuman ---\n");
                for(i = 0; i < 3; i++)
                    printf("%d. %s - Rp %d\n", i+1, minuman[i].nama, minuman[i].harga);
                break;

            case 3:
                printf("\n--- Daftar Pegawai ---\n");
                for(i = 0; i < 2; i++)
                    printf("%d. %s - %d tahun\n", i+1, pegawai[i].nama, pegawai[i].umur);
                break;

            case 4:
                printf("Edit makanan nomor berapa (1-5)? ");
                scanf("%d", &index);
                index--;
                if(index >= 0 && index < 5) {
                    printf("Nama baru: ");
                    scanf("%s", makanan[index].nama);
                    printf("Harga baru: ");
                    scanf("%d", &makanan[index].harga);
                } else {
                    printf("Index salah!\n");
                }
                break;

            case 5:
                printf("Edit minuman nomor berapa (1-3)? ");
                scanf("%d", &index);
                index--;
                if(index >= 0 && index < 3) {
                    printf("Nama baru: ");
                    scanf("%s", minuman[index].nama);
                    printf("Harga baru: ");
                    scanf("%d", &minuman[index].harga);
                } else {
                    printf("Index salah!\n");
                }
                break;

            case 6:
                printf("Edit pegawai nomor berapa (1-2)? ");
                scanf("%d", &index);
                index--;
                if(index >= 0 && index < 2) {
                    printf("Nama baru: ");
                    scanf("%s", pegawai[index].nama);
                    printf("Umur baru: ");
                    scanf("%d", &pegawai[index].umur);
                } else {
                    printf("Index salah!\n");
                }
                break;

            case 0:
                printf("Program selesai.\n");
                break;

            default:
                printf("Menu tidak tersedia!\n");
        }

    } while(pilihan != 0);

return 0;
}
