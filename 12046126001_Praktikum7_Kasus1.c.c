/*
 * Program  : Praktikum 7 - Kasus 1 - (Biodata Mahasiswa)
 * Nama     : Fahra Fauziah
 * NIM      : 12046126001
 * Kelas    : SI - 1A
 * Tanggal  : 16 Desember 2026
 * Deskripsi: Operasi String Dasar
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nama[50], nim[20], prodi[30];
    char nama_kapital[50];
    char nim_balik[20];
    char gabungan[100];
    int i;

    printf ("=== BIODATA MAHASISWA ===\n");
    printf("Nama Lengkap : ");
    fgets(nama, 50, stdin);
    nama[strcspn(nama, "\n")] = '\0';

    printf("NIM          : ");
    scanf("%s", nim);

    printf("Prodi        : ");
    scanf("%s", prodi);

    strcpy(nama_kapital, nama);
    for (i = 0; nama_kapital[i] != '\0'; i++) {
        nama_kapital[i] = toupper(nama_kapital[i]);
    }

    strcpy(nim_balik, nim);
    int panjang_nim = (int)strlen(nim_balik);
    for (i = 0; i < panjang_nim / 2; i++) {
        char sementara = nim_balik[i];
        nim_balik[i] = nim_balik[panjang_nim - 1 - i];
        nim_balik[panjang_nim - 1 - i] = sementara;
    }

    strcpy(gabungan, nama);
    strcat(gabungan, " (");
    strcat(gabungan, nim);
    strcat(gabungan, ")");

    printf("/n=== HASIL OPERASI STRING ===\n");
    printf("Nama Asli       : %s\n", nama);
    printf("Nama Kapital    : %s\n", nama_kapital);
    printf("NIM             : %s\n", nim);
    printf("NIM Terbalik    : %s\n", nim_balik);
    printf("Prodi           : %s\n", prodi);
    printf("Panjang Nama    : %sd karakter\n", strlen(nama));
    printf("Gabungan        : %s\n", gabungan);
    return 0;
}