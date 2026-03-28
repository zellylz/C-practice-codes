#include <stdio.h>

// ... (fonksiyon tanýmlarý)
// dogrusalArama fonksiyonunu özyinelemeli þekilde yazýnýz:
int linearSearchRecursive(int dizi[], int N, int aranan) {
    if (N <= 0) {
        return -1; // Dizi boþ veya aranan eleman bulunamadý
    }
    if (dizi[N - 1] == aranan) {
        return N - 1; // Aranan eleman bulundu
    }
    return linearSearchRecursive(dizi, N - 1, aranan); // Dizinin geri kalanýnda aramaya devam et
}
int main() {
    int dizi[] = {10, 20, 30, 40, 50};
    int N = sizeof(dizi) / sizeof(dizi[0]);
    int aranan = 30;

    int indeks = linearSearchRecursive(dizi, N, aranan);

    if (indeks != -1) {
        printf("Aranan eleman %d. indekste bulundu.\n", indeks);
    } else {
        printf("Aranan eleman bulunamadi.\n");
    }

    return 0;
}
