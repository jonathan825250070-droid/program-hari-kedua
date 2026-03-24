#include <stdio.h>

struct Mahasiswa {
    char nama[50];
    int umur;
    float ipk;
};

int main() {
    struct Mahasiswa mhs;

    printf("Masukkan nama: ");
    scanf("%s", mhs.nama);
    printf("Masukkan umur: ");
    scanf("%d", &mhs.umur);
    printf("Masukkan IPK: ");
    scanf("%f", &mhs.ipk);

    printf("\nData Mahasiswa:\n");
    printf("Nama: %s\n", mhs.nama);
    printf("Umur: %d\n", mhs.umur);
    printf("IPK: %.2f\n", mhs.ipk);

    return 0;
}