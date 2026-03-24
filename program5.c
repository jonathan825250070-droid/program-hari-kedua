#include <stdio.h>

struct Mahasiswa {
    char nama[50];
    int nilai;
};

void tampil(struct Mahasiswa m) {
    printf("Nama: %s\n", m.nama);
    printf("Nilai: %d\n", m.nilai);
}

int main() {
    struct Mahasiswa m1;

    printf("Masukkan nama Mahasiswa= ");
    scanf("%s", m1.nama);
    printf("Masukkan nilai mahasiswa= ");
    scanf("%d", &m1.nilai);

    tampil(m1);

    return 0;
}