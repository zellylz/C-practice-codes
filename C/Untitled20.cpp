#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int matrix[3][3]; // 3x3 boyutunda bir matris tanýmlama
    int i, j;
    int count = 0; // 50'den büyük sayýlarýn sayýsýný tutan deðiþken

    // Rastgele sayý üreticiyi baþlatma
    srand(time(NULL));

    // Matrisin doldurulmasý ve yazdýrýlmasý
    printf("Rastgele üretilen 3x3 matris:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            matrix[i][j] = rand() % 101; // 0 ile 100 arasýnda rastgele bir sayý
            printf("%d ", matrix[i][j]);

            // Eðer sayý 50'den büyükse sayacý artýr
            if (matrix[i][j] > 50) {
                count++;
            }
        }
        
    }

    // 50'den büyük sayýlarýn toplamýný ekrana yazdýrma
    printf("\nMatristeki 50'den büyük sayýlarýn sayýsý: %d\n", count);

    return 0;
}

