#include <stdio.h>

int main() {
    int matrix[2][2]; // 2x2 boyutunda bir matris tanýmlama
    int i, j;

    printf("2x2 matrisin elemanlarýný giriniz:\n");

    // Kullanýcýdan matrisin elemanlarýný alma
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("Matrisin [%d][%d] elemanýný girin: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Matrisin yazdýrýlmasý
    printf("\nGirdiðiniz matris:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
