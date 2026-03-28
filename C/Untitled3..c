#include <stdio.h>
#include <stdlib.h>
void dosyaac() {
    int sayi, i;
    FILE *dosya = fopen("sayilar.txt", "w"); // Dosyayý yazma modunda aç

    if (dosya == NULL) {
        printf("Dosya acilamadi"); // Hata mesajýný yazdýr
        return ; // Hata kodu ile çýkýþ
    }

    printf("Lutfen 5 adet sayi girin:\n");

    for (i = 0; i < 5; i++) {
        printf("%d. sayi: ", i + 1);
        scanf("%d", &sayi);
        fprintf(dosya, "%d\n", sayi); // Sayýyý dosyaya yaz ve alt satýra geç
    }

    fclose(dosya); // Dosyayý kapat
    printf("Sayilar dosyaya basariyla yazildi.\n");

    return 0; // Baþarý kodu ile çýkýþ
}
int main() {
	dosyaac();
    FILE *okuDosya = fopen("sayilar.txt", "r");
    FILE *tekDosya = fopen("tekSayilar.txt", "w");
    FILE *ciftDosya = fopen("ciftSayilar.txt", "w");

    if (okuDosya == NULL) {
        printf("randomNumber.txt dosyasi acilamadi!\n");
        return 1;
    }

    if (tekDosya == NULL) {
        printf("tekSayilar.txt dosyasi acilamadi!\n");
        fclose(okuDosya); // Okuma dosyasýný kapat
        if (ciftDosya != NULL) fclose(ciftDosya); // Çiftler dosyasý açýksa kapat
        return 1;
    }

    if (ciftDosya == NULL) {
        printf("ciftSayilar.txt dosyasi acilamadi!\n");
        fclose(okuDosya); // Okuma dosyasýný kapat
        fclose(tekDosya); // Tekler dosyasýný kapat
        return 1;
    }

    int sayi;

    while (fscanf(okuDosya, "%d", &sayi) != EOF) {
        if (sayi % 2 == 0) {
            fprintf(ciftDosya, "%d ", sayi);
        } else {
            fprintf(tekDosya, "%d ", sayi);
        }
    }
    
    fclose(okuDosya);
    fclose(tekDosya);
    fclose(ciftDosya);

    printf("Sayilar tek ve cift olarak ayri dosyalara kaydedildi.\n");

    return 0;
}
