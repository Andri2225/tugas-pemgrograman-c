#include <stdio.h>
#include <string.h>

int main(){
    char nama[255];
    char nim[20];
    int panjang_nama, panjang_nim;
    int total = 0;

    printf("Masukkan nama anda : ");
    fgets(nama, sizeof(nama), stdin);

    printf("Masukkan NIM anda : ");
    scanf("%s", nim);
    printf("==============================================\n");

    panjang_nama = strlen(nama);
    printf("Nama : %s", nama);
    printf("panjang nama : %d \n", panjang_nama);

    printf("Nim : %s \n", nim);

    panjang_nim = strlen(nim);
    for(int i = 0; i < panjang_nim; i++){
        total += nim[i] - '0';
    }
    printf("Panjang nim : %d \n", total);


}