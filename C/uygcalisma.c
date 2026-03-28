#include <stdio.h>
#include <stdlib.h>
#include <string.h> // strcpy için eklendi

// Harf notunu hesaplayan fonksiyon
char harfNotuHesapla(int ortalama) {
    if (ortalama < 45) {
        return "FF";
    } else if (ortalama < 55) {
        return "DD";
    } else if (ortalama < 70) {
        return "CC";
    } else if (ortalama < 85) {
        return "BB";
    } else {
        return "AA";
    }
}

void NotKaydet() {
    FILE *dosya = fopen("ogrenciler.txt", "w");
    if (dosya == NULL) {
        printf("Dosya acilamadi!\n");
        exit(0);
    }

    int i, vize, final;
    char isim[20];

    fprintf(dosya, "Adi\t\tVize\tFinal\n");

    for (i = 0; i < 2; i++) {
        printf("%d.ogrenci adi:", i + 1);
        scanf("%s", isim);
        printf("%d.ogrenci vize:", i + 1);
        scanf("%d", &vize);
        printf("%d.ogrenci final:", i + 1);
        scanf("%d", &final);

        fprintf(dosya, "%s\t\t%d\t%d\n", isim, vize, final);
    }
    fclose(dosya);
    printf("Dosya yazma tamamlandi.\n");
}

void NotlariOku() {
    FILE *dosya = fopen("ogrenciler.txt", "r");
    if (dosya == NULL) {
        printf("Dosya okunamadi!\n");
        exit(0);
    }
    char isim[50];
    int vize, final;
    float ort;
    char harfnotu[3];
    char durumu[10]; // Durum için dizi kullanýldý

    char baslik[100];
    fgets(baslik, sizeof(baslik), dosya);
    printf("%s", baslik);

    while (fscanf(dosya, "%s\t\t%d\t%d", isim, &vize, &final) != EOF) {
        ort = (float)(vize * 40) / 100 + (float)(final * 60) / 100;
        harfnotu [3]= harfNotuHesapla(ort);

        if (ort >= 55) {
            strcpy(durumu, "Gecti"); // String kopyalama
        } else {
            strcpy(durumu, "Kaldi"); // String kopyalama
        }
        printf("%s\t\t%d\t%d\t%.2f\t%c\t%s\n", isim, vize, final, ort, harfnotu, durumu);
    }
    fclose(dosya);
    printf("\nDosya okuma tamamlandi.");
}

int main() {
    NotKaydet();
    NotlariOku();
    return 0;
}
