#include <stdio.h>
#include <string.h>

typedef struct {
    char nama[50];
    int harga;
} menu;

typedef struct{
    char nama[50];
    int umur;
    char gander[10];
} pegawai;

int main(){
    menu menu_01;
    pegawai pegawai_01;
    
    strcpy(menu_01.nama, "Nasi Goreng");
    menu_01.harga = 15000;
    strcpy(pegawai_01.nama, "Budi");
    pegawai_01.umur = 25;
    strcpy(pegawai_01.gander, "Laki-laki");
    
    printf("Menu: %s\n", menu_01.nama);
    printf("Harga: %d\n", menu_01.harga);   
    printf("Nama Pegawai: %s\n", pegawai_01.nama);
    printf("Umur Pegawai: %d\n", pegawai_01.umur);
    printf("Gander Pegawai: %s\n", pegawai_01.gander);
    return 0;
}
   



