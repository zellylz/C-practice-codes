#include <stdio.h>
#include <stdlib.h>
#include <time.h> // time() fonksiyonu için eklendi

int main() {
    int i, j;
    FILE *dosya = fopen("randomNumber.txt", "w"); // Dosyayý yazma modunda aç

    if (dosya == NULL) {
        printf("Dosya acilamadi!\n");
        return 1; // Hata kodu ile çýkýþ
    }

    srand(time(NULL)); // Rastgele sayý üreteciyi baþlat

    for (i = 0; i < 10; i++) { // 10 satýr için döngü
        for (j = 0; j < 5; j++) { // Her satýrda 5 sayý için döngü
            fprintf(dosya, "%d ", rand() % 100); // 0-99 arasý rastgele sayý üret ve dosyaya yaz
        }
        fprintf(dosya, "\n"); // Satýr sonu
    }

    fclose(dosya); // Dosyayý kapat
    printf("randomNumber.txt dosyasi olusturuldu.\n");

    return 0; // Baþarý kodu ile çýkýþ
}
