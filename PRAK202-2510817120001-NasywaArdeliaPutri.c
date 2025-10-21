#include <stdio.h>
#include <stdlib.h>

int main(){
    char angka1[20];
    char angka2[20];
    float nilai1, nilai2, hasil;

    printf("Masukkan Nilai Pertama: ");
    scanf("%s", angka1);

    printf("Masukkan Nilai Kedua: ");
    scanf("%s", angka2);

    nilai1 = atof(angka1);
    nilai2 = atof(angka2);
    
    hasil = nilai1 + nilai2; 

    printf("Hasil dari penjumlahan nilai pertama \"%s\" dan nilai kedua \"%s\" adalah \"%.2f\"\n", angka1, angka2, hasil);
    return 0;
}