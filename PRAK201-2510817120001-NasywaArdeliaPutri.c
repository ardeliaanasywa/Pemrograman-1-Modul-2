#include <stdio.h>
#include <string.h>

int main(){
    char nama[30];
    char nim[20];
    char kelasparalel[10];
    char ttl[30];
    char alamat[50];
    char hobby[20];
    char nohp [20];

    printf("Nama: ");
    fgets (nama, sizeof (nama), stdin);
    nama[strcspn(nama, "\n")] = 0;

    printf("NIM: ");
    fgets (nim, sizeof (nim), stdin);
    nim[strcspn(nim, "\n")] = 0;

    printf("Kelas Paralel: ");
    fgets (kelasparalel, sizeof (kelasparalel), stdin);
    kelasparalel[strcspn(kelasparalel, "\n")] = 0;

    printf("Tempat/Tanggal Lahir: ");
    fgets (ttl, sizeof (ttl), stdin);
    ttl[strcspn(ttl, "\n")] = 0;

    printf("Alamat: ");
    fgets (alamat, sizeof (alamat), stdin);
    alamat[strcspn(alamat, "\n")] = 0;

    printf("Hobby: ");
    fgets (hobby, sizeof (hobby), stdin);
    hobby[strcspn(hobby, "\n")] = 0;

    printf("No. Hp: ");
    fgets (nohp, sizeof (nohp), stdin);
    nohp[strcspn(nohp, "\n")] = 0;

    printf("%-22s: %s\n", "Nama", nama);
    printf("%-22s: %s\n", "NIM", nim);
    printf("%-22s: %s\n", "Kelas Paralel", kelasparalel);
    printf("%-22s: %s\n", "Tempat/Tanggal Lahir", ttl);
    printf("%-22s: %s\n", "Alamat", alamat);
    printf("%-22s: %s\n", "Hobby", hobby);
    printf("%-22s: %s\n", "No. Hp", nohp);    
    return 0;
}