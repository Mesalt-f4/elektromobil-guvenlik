# Elektromobil Guvenlik Kontrol Sistemi

## Aciklama
Bu program, bir elektromobilin yaris oncesi guvenlik protokollerini simulate eden bir C programidir. Gercek yaris kosullarinda aracin calistirilmadan once belirli sensorlerin kontrol edilmesi gerekmektedir. Program, kullanicidan 4 farkli sensor verisi alarak bunlari belirli kurallara gore kontrol eder ve aracin suruse hazir olup olmadigina karar verir.

## Ozellikler
- Batarya sicakligi kontrolu (asiri isinma tespiti)
- Sarj yuzdesi kontrolu (kritik seviye uyarisi)
- Kapi durumu kontrolu (acik kapi tespiti)
- Fren pedali kontrolu (guvenlik kontrolu)
- Gecersiz sensor verisi tespiti (edge case yonetimi)

## Gereksinimler
- GCC derleyici

## Derleme ve Calistirma

Derleme:

    gcc main.c -o main

Calistirma:

    ./main

## Mantik Kurallari
Program asagidaki kontrolleri sirasiyla yapar:

1. Sicaklik Kontrolu: Eger batarya sicakligi 60 derecenin uzerindeyse surusu engeller.
2. Sarj Kontrolu: Eger sarj yuzdesi %10'un altindaysa surusu engeller.
3. Kapi Kontrolu: Eger kapi aciksa surusu engeller.
4. Fren Kontrolu: Eger fren basili degilse surusu engeller.
5. Basarili: Tum kosullar saglaniyor ise motor baslatilir.

## Edge Case Yonetimi
- Sicaklik -100 dereceden kucuk veya 200 dereceden buyukse hata verir.
- Sarj yuzdesi 0'dan kucuk veya 100'den buyukse hata verir.
- Kapi durumu icin A veya K disinda bir karakter girilirse hata verir.
- Fren pedali icin 0 veya 1 disinda bir deger girilirse hata verir.

## Ornek Kullanim

Senaryo 1 - Basarili Baslama:

    --- ELEKTROMOBIL GUVENLIK KONTROLU ---
    Batarya Sicakligi (C): 42.8
    Sarj Yuzdesi (%): 85
    Kapi Durumu (A/K): K
    Fren Pedali (1:Basili, 0:Degil): 1
    SONUC: BASARILI: SISTEM HAZIR. MOTOR BASLATILIYOR...

Senaryo 2 - Kritik Sicaklik:

    --- ELEKTROMOBIL GUVENLIK KONTROLU ---
    Batarya Sicakligi (C): 65.0
    Sarj Yuzdesi (%): 50
    Kapi Durumu (A/K): K
    Fren Pedali (1:Basili, 0:Degil): 1
    SONUC: KRITIK HATA: Motor Asiri Isindi! Surus Engellendi.

Senaryo 3 - Yanlis Giris:

    --- ELEKTROMOBIL GUVENLIK KONTROLU ---
    Batarya Sicakligi (C): 25.0
    Sarj Yuzdesi (%): 120
    SONUC: HATA: Imkansiz sarj seviyesi (%120). Lutfen sensor verilerini kontrol edin.

## Gelistirici
- Ad: Esat
- Ders: CSE122 / Hafta 1 Odevi