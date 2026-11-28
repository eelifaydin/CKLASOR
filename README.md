# Elektromobil Güvenlik Kontrol Sistemi

## Proje Hakkında

Bu proje, C programlama dili kullanılarak geliştirilmiş bir elektromobil güvenlik kontrol sistemidir.

Program, kullanıcıdan aldığı batarya sıcaklığı, şarj yüzdesi, kapı durumu ve fren pedalı bilgilerini değerlendirerek aracın çalıştırılmasının güvenli olup olmadığını kontrol eder.

## Projenin Amacı

C programlama dilinde değişken tanımlama, kullanıcıdan veri alma, koşullu ifadeler kullanma ve temel güvenlik kontrol mekanizmalarını uygulama becerilerini geliştirmektir.

## Güvenlik Kontrolleri

Program aşağıdaki kontrolleri gerçekleştirir:

1. Batarya sıcaklığının geçerli aralıkta olup olmadığını kontrol eder.
2. Şarj yüzdesinin 0-100 arasında olup olmadığını kontrol eder.
3. Kapı durumunun geçerli olup olmadığını kontrol eder.
4. Batarya sıcaklığı 60°C üzerinde ise sürüşü engeller.
5. Şarj seviyesi %10'un altında ise sürüşü engeller.
6. Kapılar açıksa sürüşü engeller.
7. Fren pedalına basılmamışsa kullanıcıyı uyarır.
8. Tüm güvenlik koşulları sağlanıyorsa sistemin hazır olduğunu bildirir.

## Programın Çalıştırılması

Terminal üzerinden aşağıdaki komutlar kullanılarak program derlenebilir ve çalıştırılabilir:

```bash
gcc odev.c -o odev
./odev
```

Windows ortamında çalıştırmak için:

```bash
gcc odev.c -o odev.exe
.\odev.exe
```

