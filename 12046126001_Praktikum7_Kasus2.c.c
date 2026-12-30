/*
 * Program  : Praktikum 7 - Kasus 2 - (Hitung Vokal dan Konsonan)
 * Nama     : Fahra Fauziah
 * NIM      : 12046126001
 * Kelas    : SI - 1A
 * Tanggal  : 16 Desember 2026
 * Deskripsi: Iterasi Karakter
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char kalimat[200];
    int vokal = 0, konsonan = 0, total = 0;
    int i;
    char c;

    printf("=== HITUNG VOKAL & KONSONAN ===\n");
    printf("Masukkan Kalimat    : ");
    fgets(kalimat, 200, stdin);
    kalimat[strcspn(kalimat, "\n")] = '\0';

    for (i = 0; kalimat[i] != '\0'; i++) {
        total++;
        c = tolower(kalimat[i]);
        if (c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o') {
            vokal++;
        } else if (c >= 'a' && c <= 'z') {
            konsonan++;
        }
    }
     printf("\n=== HASIL ===\n");
     printf("Kalimat        : %s\n", kalimat);
     printf("Total Karakter : %d\n", total);
     printf("Jumlah Vokal   : %d\n", vokal);
     printf("Jumlah Konsonan: %d\n", konsonan);
     return 0;
}