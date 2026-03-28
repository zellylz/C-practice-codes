#include <iostream>
#include <fstream>
#include <stack>
#include <vector>

#define YUKSEKLIK 20
#define GENISLIK 50

// Yönleri temsil eden enum
enum Yon { ASAGI, SOL, YUKARI, SAG };
char YonChr[] = {31, 17, 30, 16}; // ASAGI, SOL, YUKARI, SAG

// Pozisyon yapýsý
struct Pozisyon {
    int x, y;
};

// Labirenti temsil eden iki boyutlu dizi
char harita[YUKSEKLIK][GENISLIK];

// Labirenti dosyadan okuma fonksiyonu
bool labirentiOku(const std::string& dosyaAdi) {
    std::ifstream dosya(dosyaAdi);
    if (!dosya.is_open()) {
        std::cerr << "Labirent dosyasý açýlamadý!" << std::endl;
        return false;
    }

    for (int i = 0; i < YUKSEKLIK; ++i) {
        for (int j = 0; j < GENISLIK; ++j) {
            dosya.get(harita[i][j]);
            if (harita[i][j] == '\n') {
                dosya.get(harita[i][j]);
            }
        }
    }
    dosya.close();
    return true;
}

// Labirenti ekrana yazdýrma fonksiyonu
void labirentiYazdir() {
    for (int i = 0; i < YUKSEKLIK; ++i) {
        for (int j = 0; j < GENISLIK; ++j) {
            std::cout << harita[i][j];
        }
        std::cout << std::endl;
    }
}

// Labirenti çözen backtracking fonksiyonu
bool labirentCoz(Pozisyon baslangic, Pozisyon cikis) {
    std::stack<Pozisyon> yigit;
    yigit.push(baslangic);

    while (!yigit.empty()) {
        Pozisyon mevcut = yigit.top();
        yigit.pop();

        // Mevcut pozisyonu ziyaret et
        harita[mevcut.x][mevcut.y] = '.';

        // Çýkýþ kontrolü
        if (mevcut.x == cikis.x && mevcut.y == cikis.y) {
            return true;
        }

        // Komþu pozisyonlarý kontrol et
        for (Yon yon : {ASAGI, SOL, YUKARI, SAG}) {
            int yeniX = mevcut.x;
            int yeniY = mevcut.y;

            switch (yon) {
                case ASAGI: yeniX++; break;
                case SOL:   yeniY--; break;
                case YUKARI: yeniX--; break;
                case SAG:   yeniY++; break;
            }

            // Geçerli ve ziyaret edilmemiþ bir pozisyon mu?
            if (yeniX >= 0 && yeniX < YUKSEKLIK && yeniY >= 0 && yeniY < GENISLIK && harita[yeniX][yeniY] == ' ') {
                yigit.push({yeniX, yeniY});
            }
        }
    }

    return false; // Çözüm bulunamadý
}

int main() {
    // Labirenti oku
    if (!labirentiOku("Harita.txt")) {
        return 1;
    }

    // Labirenti yazdýr
    std::cout << "Labirent:" << std::endl;
    labirentiYazdir();

    // Baþlangýç ve çýkýþ pozisyonlarý
    Pozisyon baslangic = {0, 19};
    Pozisyon cikis = {19, 6};

    // Labirenti çöz
    if (labirentCoz(baslangic, cikis)) {
        std::cout << "\nLabirent çözüldü:" << std::endl;
        labirentiYazdir();
    } else {
        std::cout << "\nLabirent çözülemedi." << std::endl;
    }

    return 0;
}

