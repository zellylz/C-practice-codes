/*
 * Mini Token Analyzer
 * Bu küçük program, girilen metindeki her karakteri tek tek inceleyip
 * ne tür bir karakter olduðunu belirliyor. Örneðin, harf mi, rakam mý,
 * operatör mü, yoksa baþka bir þey mi? Basit ama kullanýþlý bir araç.
 * [Adýnýz] - [Tarih]
 */

#include <iostream>
#include <string>
using namespace std;

/*
 * analyzeToken: Gelen metni karakter karakter analiz eden bir fonksiyon.
 * - str: Ýncelenecek metin.
 */
void analyzeToken(const string& str) {
    // Metindeki her karakteri sýrayla kontrol ediyoruz
    for (char c : str) {
        string token(1, c); // Karakteri string olarak hazýrlýyoruz

        // Eðer karakter bir boþluksa, atlýyoruz çünkü boþluklarý saymaya gerek yok
        if (isspace(c)) continue;

        // Þimdi karakterin ne olduðunu bulup ekrana yazdýracaðýz
        cout << "Token: " << token << " Tür: ";

        if (isalpha(c)) 
            cout << "Tanýmlayýcý"; // Harflerden oluþuyorsa, bu bir tanýmlayýcý
        else if (isdigit(c)) 
            cout << "Sayý"; // Rakam ise, bu bir sayý
        else if (string("+-*/=<>!").find(c) != string::npos) 
            cout << "Operatör"; // Eðer bir iþlem iþaretiyse, operatör olarak sýnýflandýrýyoruz
        else if (string("(){}[];,.").find(c) != string::npos) 
            cout << "Ayraç"; // Parantez ya da noktalama iþaretiyse, ayraç diyoruz
        else 
            cout << "Bilinmeyen"; // Yukarýdakilerin hiçbiri deðilse, tanýmlayamadýk

        cout << endl; // Her token'dan sonra yeni satýra geçiyoruz
    }
}

int main() {
    string kod; // Kullanýcýdan alacaðýmýz metin
    cout << "Analiz edilecek kodu girin: "; // Kullanýcýya bir mesaj gösteriyoruz
    getline(cin, kod); // Tüm satýrý kullanýcýdan alýyoruz

    analyzeToken(kod); // Metni analiz etmeye gönderiyoruz

    return 0; // Program sorunsuz bir þekilde bitti
}
