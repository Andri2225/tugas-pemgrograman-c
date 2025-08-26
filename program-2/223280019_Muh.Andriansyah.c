#include <stdio.h>

int main()
{
    char ulangi = 'y';
    int pilihan;

    while (ulangi == 'y' || ulangi == 'Y')
    {
        printf("==============================================\n");
        printf("Pilih program hitung :\n");
        printf("1. Menghitung luas persegi panjang \n");
        printf("2. Menghitung luas segitiga \n");
        printf("3. Menghitung luas lingkaran \n");
        printf("4. Menghitung keliling lingkaran \n");
        printf("5. Menghitung volume tabung \n");
        printf("9. Keluar \n");
        printf("==============================================\n");

        printf("Masukkan pilihan anda : ");
        scanf("%d", &pilihan);

        switch (pilihan)
        {
        case 1:
        {
            printf("#### PROGRAM MENGHITUNG LUAS PERSEGI PANJANG ###\n");    
            int panjang, lebar, luas;
            printf("Masukkan panjang : ");
            scanf("%i", &panjang);
            printf("Masukkan lebar   : ");
            scanf("%i", &lebar);
            luas = panjang * lebar;
            printf("Luas persegi panjang = %i\n", luas);
            break;
        }
        case 2:
        {
            printf("#### PROGRAM MENGHITUNG LUAS SEGITIGA ###\n");
            float alas, tinggi, luas;
            printf("Masukkan alas   : ");
            scanf("%f", &alas);
            printf("Masukkan tinggi : ");
            scanf("%f", &tinggi);
            luas = 0.5 * alas * tinggi;
            printf("Luas segitiga = %.2f\n", luas);
            break;
        }
        case 3:
        {
            printf("#### PROGRAM MENGHITUNG LUAS LINGKARAN ###\n");
            float r, luas;
            printf("Masukkan jari-jari : ");
            scanf("%f", &r);
            luas = 3.14 * r * r;
            printf("Luas lingkaran = %.2f\n", luas);
            break;
        }
        case 4:
        {
            printf("#### PROGRAM MENGHITUNG KELILING LINGKARAN ###\n");
            float r, keliling;
            printf("Masukkan jari-jari : ");
            scanf("%f", &r);
            keliling = 2 * 3.14 * r;
            printf("Keliling lingkaran = %.2f\n", keliling);
            break;
        }
        case 5:
        {
            printf("#### PROGRAM MENGHITUNG VOLUME TABUNG ###\n");
            float r, tinggi, volume;
            printf("Masukkan jari-jari alas : ");
            scanf("%f", &r);
            printf("Masukkan tinggi tabung  : ");
            scanf("%f", &tinggi);
            volume = 3.14 * r * r * tinggi;
            printf("Volume tabung = %.2f\n", volume);
            break;
        }
        case 9:
            printf("Keluar dari program.\n");
            return 0; // langsung keluar
        default:
            printf("Pilihan tidak valid!\n");
        }

        printf("\nApakah anda ingin mengulang? (y/n): ");
        scanf(" %c", &ulangi);
        printf("Program selesai \n");
        printf("Terima kasih telah menggunakan program ini!\n");
    }

    return 0;
}
