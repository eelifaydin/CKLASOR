
#include <stdio.h>

int main() {

    // Degisken tanimlamalari
    float batarya_sicakligi;
    int sarj_yuzdesi;
    char kapi_durumu;
    int fren_pedali;

    printf("--- ELEKTROMOBIL GUVENLIK KONTROLU ---\n\n");

    // Kullanicidan verileri alma
    printf("Batarya Sicakligi (C): ");
    scanf("%f", &batarya_sicakligi);

    printf("Sarj Yuzdesi (%%): ");
    scanf("%d", &sarj_yuzdesi);

    printf("Kapi Durumu (A/K): ");
    scanf(" %c", &kapi_durumu);

    printf("Fren Pedali (1:Basili, 0:Degil): ");
    scanf("%d", &fren_pedali);

    printf("\nSONUC: ");

    // Hatali sicaklik kontrolu
    if (batarya_sicakligi < -100 || batarya_sicakligi > 200) {
        printf("HATA: Hatali sicaklik sensor verisi!\n");
    }

    // Hatali sarj kontrolu
    else if (sarj_yuzdesi < 0 || sarj_yuzdesi > 100) {
        printf("HATA: Imkansiz sarj seviyesi! Sensor verilerini kontrol edin.\n");
    }

    // Gecersiz kapi karakteri kontrolu
    else if (kapi_durumu != 'A' && kapi_durumu != 'K') {
        printf("HATA: Gecersiz kapi durumu!\n");
    }

    // Kritik sicaklik kontrolu
    else if (batarya_sicakligi > 60) {
        printf("KRITIK HATA: Motor Asiri Isindi! Surus Engellendi.\n");
    }

    // Dusuk sarj kontrolu
    else if (sarj_yuzdesi < 10) {
        printf("UYARI: Batarya Kritik Seviyede! Surus Baslatilamaz.\n");
    }

    // Kapi kontrolu
    else if (kapi_durumu == 'A') {
        printf("HATA: Kapilar Acik! Lutfen Kapatiniz.\n");
    }

    // Fren kontrolu
    else if (fren_pedali == 0) {
        printf("BILGI: Guvenlik icin frene basarak tekrar deneyin.\n");
    }

    // Tum kosullar uygunsa
    else if (fren_pedali == 1) {
        printf("BASARILI: SISTEM HAZIR. MOTOR BASLATILIYOR...\n");
    }

    else {
        printf("HATA: Gecersiz fren pedali verisi!\n");
    }

    return 0;
}