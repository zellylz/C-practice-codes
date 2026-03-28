#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Maksimum hasta sayýsýný belirten sabit (programýn kapasitesini sýnýrlar)
#define MAX_PATIENTS 100
// Hasta adý için izin verilen maksimum karakter sayýsý (ad uzunluðunu sýnýrlar)
#define MAX_NAME_LENGTH 50
// Diyet planý için izin verilen maksimum karakter sayýsý (planýn açýklamasýný sýnýrlar)
#define MAX_DIET_PLAN_LENGTH 200

// Hasta bilgilerini saklamak için kullanýlan yapý (her bir hasta için bilgileri tutar)
typedef struct {
    char name[MAX_NAME_LENGTH]; // Hastanýn adý
    int age;                    // Hastanýn yaþý
    float weight;               // Hastanýn kilosu (ondalýklý sayý olarak)
    float height;               // Hastanýn boyu (ondalýklý sayý olarak, metre cinsinden)
    char dietPlan[MAX_DIET_PLAN_LENGTH]; // Hastanýn diyet planý açýklamasý
} Patient;

// Hasta bilgilerini tutmak için global bir dizi tanýmlanýr
Patient patients[MAX_PATIENTS];
// Kayýtlý hasta sayýsýný tutan sayaç (hasta sayýsýný takip eder)
int patientCount = 0;

// Hasta bilgilerini bir dosyaya kaydetme fonksiyonu (diskte kalýcý hale getirir)
void saveToFile() {
    // "patients.txt" adýnda bir dosya oluþtur veya aç
    FILE *file = fopen("patients.txt", "w");
    if (file == NULL) { // Dosya açýlamazsa hata mesajý göster
        printf("\nDosya açýlamadý!\n");
        return;
    }

    // Hasta sayýsýný dosyaya yazar
    fprintf(file, "%d\n", patientCount);

    // Her bir hastayý dosyaya sýrayla yazar
    for (int i = 0; i < patientCount; i++) {
        // Hastanýn adýný, yaþýný, kilosunu, boyunu ve diyet planýný dosyaya yaz
        fprintf(file, "%s\n%d\n%.2f\n%.2f\n%s\n",
                patients[i].name,
                patients[i].age,
                patients[i].weight,
                patients[i].height,
                patients[i].dietPlan);
    }

    fclose(file); // Dosya iþleminden sonra kapatýlýr
    printf("\nHasta bilgileri baþarýyla kaydedildi!\n");
}

// Hasta bilgilerini bir dosyadan yükleme fonksiyonu (önceki verileri okur)
void loadFromFile() {
    // "patients.txt" dosyasýný okumak için açar
    FILE *file = fopen("patients.txt", "r");
    if (file == NULL) { // Dosya bulunamazsa mesaj gösterir
        printf("\nHasta bilgileri dosyasý bulunamadý.\n");
        return;
    }

    // Hasta sayýsýný dosyadan okur
    fscanf(file, "%d\n", &patientCount);

    // Her bir hastayý sýrayla dosyadan okur
    for (int i = 0; i < patientCount; i++) {
        // Hastanýn adýný okur ve yeni satýr karakterini kaldýrýr
        fgets(patients[i].name, MAX_NAME_LENGTH, file);
        patients[i].name[strcspn(patients[i].name, "\n")] = 0;
        // Yaþý, kilosu, boyu ve diyet planýný okur
        fscanf(file, "%d\n", &patients[i].age);
        fscanf(file, "%f\n", &patients[i].weight);
        fscanf(file, "%f\n", &patients[i].height);
        fgets(patients[i].dietPlan, MAX_DIET_PLAN_LENGTH, file);
        patients[i].dietPlan[strcspn(patients[i].dietPlan, "\n")] = 0;
    }

    fclose(file); // Dosya iþleminden sonra kapatýlýr
    printf("\nHasta bilgileri baþarýyla yüklendi!\n");
}

// Yeni bir hasta ekleme fonksiyonu (kullanýcýdan bilgi alýr ve listeye ekler)
void addPatient() {
    // Hasta kapasitesine ulaþýldýysa uyarý gösterir
    if (patientCount >= MAX_PATIENTS) {
        printf("\nHasta kapasitesine ulaþýldý. Daha fazla hasta eklenemez.\n");
        return;
    }

    Patient newPatient; // Yeni bir hasta nesnesi oluþturulur

    // Kullanýcýdan hasta bilgileri alýnýr
    printf("\nHasta Adýný Girin: ");
    getchar(); // Klavyeden tampon temizlenir
    fgets(newPatient.name, MAX_NAME_LENGTH, stdin); // Ad bilgisi alýnýr
    newPatient.name[strcspn(newPatient.name, "\n")] = 0; // Yeni satýr karakteri kaldýrýlýr

    // Yaþ, kilo ve boy bilgileri alýnýr
    printf("Yaþýný Girin: ");
    scanf("%d", &newPatient.age);

    printf("Kilosunu Girin (kg): ");
    scanf("%f", &newPatient.weight);

    printf("Boyunu Girin (metre): ");
    scanf("%f", &newPatient.height);

    // Diyet planý baþlangýçta boþ bir deðerle atanýr
    strcpy(newPatient.dietPlan, "Henüz bir diyet planý oluþturulmadý.");

    // Yeni hasta listeye eklenir
    patients[patientCount++] = newPatient;
    printf("\nHasta baþarýyla eklendi!\n");

    // Hasta bilgileri dosyaya kaydedilir
    saveToFile();
}

// Tüm kayýtlý hastalarý listeleme fonksiyonu (bilgileri ekrana yazdýrýr)
void listPatients() {
    // Hiç hasta yoksa uyarý gösterir
    if (patientCount == 0) {
        printf("\nHenüz kayýtlý hasta yok.\n");
        return;
    }

    // Her bir hasta bilgisi sýrayla ekrana yazdýrýlýr
    printf("\nKayýtlý Hastalar:\n");
    for (int i = 0; i < patientCount; i++) {
        // Hastanýn adý, yaþý, kilosu ve boyu ekrana yazdýrýlýr
        printf("%d. %s - Yaþ: %d, Kilo: %.2f, Boy: %.2f\n",
               i + 1, patients[i].name, patients[i].age, patients[i].weight, patients[i].height);
    }
}

// Diyet planý oluþturma fonksiyonu (mevcut hastalara diyet planý ekler)
void createDietPlan() {
    // Eðer hiç hasta yoksa uyarý gösterir
    if (patientCount == 0) {
        printf("\nDiyet planý oluþturmak için önce hasta ekleyin.\n");
        return;
    }

    // Mevcut hastalarý listele
    listPatients();

    int patientIndex;
    printf("\nDiyet planý oluþturmak istediðiniz hastanýn numarasýný seçin: ");
    scanf("%d", &patientIndex);

    // Geçersiz hasta numarasý kontrolü
    if (patientIndex < 1 || patientIndex > patientCount) {
        printf("\nGeçersiz hasta numarasý.\n");
        return;
    }

    getchar(); // Klavyeden tampon temizlenir
    printf("\nDiyet Planýný Girin: ");
    fgets(patients[patientIndex - 1].dietPlan, MAX_DIET_PLAN_LENGTH, stdin);
    patients[patientIndex - 1].dietPlan[strcspn(patients[patientIndex - 1].dietPlan, "\n")] = 0;

    printf("\nDiyet planý baþarýyla oluþturuldu!\n");

    // Güncellenmiþ bilgiler dosyaya kaydedilir
    saveToFile();
}

// Diyet planlarýný görüntüleme fonksiyonu (her hasta için planý gösterir)
void viewDietPlans() {
    // Hiç hasta yoksa uyarý gösterir
    if (patientCount == 0) {
        printf("\nGörüntülenecek diyet planý yok.\n");
        return;
    }

    // Her bir hasta ve diyet planý ekrana yazdýrýlýr
    printf("\nHastalarýn Diyet Planlarý:\n");
    for (int i = 0; i < patientCount; i++) {
        // Her hastanýn adý ve diyet planý ekrana yazdýrýlýr
        printf("%d. %s - Diyet Planý: %s\n", i + 1, patients[i].name, patients[i].dietPlan);
    }
}

// Hasta silme fonksiyonu
void deletePatient() {
    // Eðer hiç hasta yoksa uyarý gösterir
    if (patientCount == 0) {
        printf("\nSilinecek hasta yok.\n");
        return;
    }

    // Mevcut hastalarý listele
    listPatients();

    int patientIndex;
    printf("\nSilmek istediðiniz hastanýn numarasýný seçin: ");
    scanf("%d", &patientIndex);

    // Geçersiz hasta numarasý kontrolü
    if (patientIndex < 1 || patientIndex > patientCount) {
        printf("\nGeçersiz hasta numarasý.\n");
        return;
    }

    // Hasta listesindeki elemanlarý kaydýrarak seçilen hastayý siler
    for (int i = patientIndex - 1; i < patientCount - 1; i++) {
        patients[i] = patients[i + 1];
    }

    patientCount--; // Hasta sayýsýný azaltýr
    printf("\nHasta baþarýyla silindi!\n");

    // Güncellenmiþ bilgiler dosyaya kaydedilir
    saveToFile();
}

// Basit bir vücut kitle indeksi (BMI) hesaplama fonksiyonu
void calculateBMI() {
    // Eðer hiç hasta yoksa uyarý gösterir
    if (patientCount == 0) {
        printf("\nHesaplama yapmak için önce hasta ekleyin.\n");
        return;
    }

    // Mevcut hastalarý listele
    listPatients();

    int patientIndex;
    printf("\nBMI hesaplamak istediðiniz hastanýn numarasýný seçin: ");
    scanf("%d", &patientIndex);

    // Geçersiz hasta numarasý kontrolü
    if (patientIndex < 1 || patientIndex > patientCount) {
        printf("\nGeçersiz hasta numarasý.\n");
        return;
    }

    // Seçilen hastanýn BMI deðeri hesaplanýr ve yorumlanýr
    Patient p = patients[patientIndex - 1];
    float bmi = p.weight / (p.height * p.height); // BMI formülü
    printf("\n%s adlý hastanýn BMI deðeri: %.2f\n", p.name, bmi);

    // BMI deðeri ile ilgili saðlýk durumu yorumu yapýlýr
    if (bmi < 18.5)
        printf("Sonuç: Zayýf\n");
    else if (bmi >= 18.5 && bmi < 24.9)
        printf("Sonuç: Normal\n");
    else if (bmi >= 25.0 && bmi < 29.9)
        printf("Sonuç: Fazla kilolu\n");
    else
        printf("Sonuç: Obez\n");
}

// Ana menü fonksiyonu (kullanýcýya seçenekleri sunar)
void menu() {
    printf("\nDiyetisyen Otomasyonu\n");
    printf("1. Hasta Ekle\n");
    printf("2. Hastalarý Listele\n");
    printf("3. Diyet Planý Oluþtur\n");
    printf("4. Diyet Planlarýný Görüntüle\n");
    printf("5. Çýkýþ\n");
    printf("6. BMI Hesapla\n");
    printf("7. Verileri Yükle\n");
    printf("8. Hasta Sil\n");
    printf("Seçiminiz: ");
}

// Ana program fonksiyonu (programýn giriþ noktasý)
int main() {
    int choice; // Kullanýcýnýn menü seçimi için deðiþken

    loadFromFile(); // Program baþlarken verileri dosyadan yükler

    do {
        menu(); // Ana menüyü ekrana yazdýrýr
        scanf("%d", &choice); // Kullanýcýdan seçim alýr

        // Kullanýcýnýn seçimine göre iþlem yapýlýr
        switch (choice) {
            case 1:
                addPatient(); // Hasta ekleme
                break;
            case 2:
                listPatients(); // Hastalarý listeleme
                break;
            case 3:
                createDietPlan(); // Diyet planý oluþturma
                break;
            case 4:
                viewDietPlans(); // Diyet planlarýný görüntüleme
                break;
            case 5:
                printf("\nÇýkýþ yapýlýyor...\n"); // Çýkýþ mesajý
                break;
            case 6:
                calculateBMI(); // BMI hesaplama
                break;
            case 7:
                loadFromFile(); // Verileri dosyadan yükleme
                break;
            case 8:
                deletePatient(); // Hasta silme
                break;
            default:
                printf("\nGeçersiz seçim, lütfen tekrar deneyin.\n"); // Geçersiz seçim uyarýsý
        }
    } while (choice != 5); // Kullanýcý çýkýþ yapana kadar döngü devam eder

    return 0; // Program baþarýlý þekilde sona erer
}

