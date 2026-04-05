#include <stdio.h> 

int main() {
    float batarya_sicakligi ;
    int sarj_yuzdesi ;
    char kapi_durumu ;
    int fren_pedali ;

    printf("--- ELEKTROMOBIL GUVENLIK KONTROLU ---\n") ;

    printf("Batarya Sicakligi (C): ");
    scanf("%f", &batarya_sicakligi) ;

    if(batarya_sicakligi < -100 || batarya_sicakligi > 200){
        printf("SONUC: Mantiksiz sicaklik (%f). Lutfen sicaklik verilerini kontrol edin\n", batarya_sicakligi) ;
        return 1;
    }

    printf("Sarj Yuzdesi (%%): ");
    scanf("%d", &sarj_yuzdesi) ;

    if(sarj_yuzdesi < 0 || sarj_yuzdesi > 100){
       printf("SONUC: HATA: Imkansiz sarj seviyesi (%%%d). Lutfen sensor verilerini kontrol edin\n" , sarj_yuzdesi) ;
       return 1;
    }

    printf("Kapi Durumu (A/K): ");
    scanf(" %c", &kapi_durumu) ;

    if(kapi_durumu != 'A' && kapi_durumu != 'K'){
        printf("SONUC: HATA: Gecersiz karakter (%c)\n", kapi_durumu) ;
        return 1;
    }

    printf("Fren Pedali (1:Basili, 0:Degil): ");
    scanf("%d", &fren_pedali) ;

    if(fren_pedali != 0 && fren_pedali != 1){
        printf("SONUC: UYARI: Gecersiz fren pedali girisi (%d)\n", fren_pedali) ;            
        return 1;
    }
        
    if (batarya_sicakligi > 60){
        printf("SONUC: KRITIK HATA: Motor Asiri Isindi! Surus Engellendi\n") ;           
         return 1;
     }

    if(sarj_yuzdesi < 10){
        printf("SONUC: UYARI: Batarya Kritik Seviyede! Surüs Baslatilamaz\n") ;
        return 1;
    }

    if (kapi_durumu == 'A')
    {
        printf("SONUC: HATA: Kapilar Acik! Lutfen Kapatiniz\n") ;
        return 1;
    }

    if (fren_pedali == 0){
        printf("SONUC: BILGI: Guvenlik icin frene basarak tekrar deneyin\n") ;
        return 1;
    }

    printf("SONUC: BASARILI: SISTEM HAZIR. MOTOR BASLATILIYOR...\n") ;
    return 0 ;
}