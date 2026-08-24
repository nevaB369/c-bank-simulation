#include <stdio.h>
#include <stdlib.h>
#include <time.h>



 struct BankaHesabi{
     int hesapNo;
     char adSoyad[50];
     float bakiye;

   };

   void bakiyeGoruntule( struct BankaHesabi A);
   void paraYatirma(struct BankaHesabi* A,float miktar);
   void paraCekme(struct BankaHesabi* A,float miktar);


   int main(){
       struct BankaHesabi hesap1={1001,"neva beydilli",100000.0};
       int secim;
       float miktar;

       do{
        printf("\n===BANKAMATİK SİSTEMİ===\n");
        printf("1. Bakiye sorgulama\n");
        printf("2.Para yatir\n");
        printf("3.Para cek\n");
        printf("4.Cikis\n");
        printf("Seciminiz:");
        scanf("%d",&secim);

        switch(secim){
        case 1:
            bakiyeGoruntule(hesap1);
            break;
        case 2:
            printf("yatirilacak miktar:");
            scanf("%f",&miktar);
            paraYatirma(&hesap1,miktar);
            break;
        case 3:
            printf("cekilecek miktar:");
            scanf("%f",&miktar);
            paraCekme(&hesap1,miktar);
            break;
        case 4:
            printf("cikis yapiliyor. iyi günler\n");
            break;
        default:
            printf("gecersiz secim. tekrar deneyin\n");
        }
       }while(secim!=4);
       return 0;
   }
   void bakiyeGoruntule( struct BankaHesabi A){
       printf("hesapNo=%d\n",A.hesapNo);
       printf("musteri=%s\n",A.adSoyad);
       printf("bakiye=%f\n",A.bakiye);
   }
   void paraYatirma(struct BankaHesabi* A,float miktar){
       if(miktar>0){
        A->bakiye += miktar;
        printf("%.2f TL yatirildi.yeni bakiye=%.2f",miktar,A->bakiye);
       }else
          printf("gecersiz miktar");
   }
   void paraCekme(struct BankaHesabi* A,float miktar){
       if(miktar<=0){
        printf("gecersiz miktar");
       }else if(miktar > A->bakiye){
           printf("yetersiz bakiye");
       }else{
           A->bakiye -= miktar;
           printf("yeni bakiye=%.2f",A->bakiye);
       }
   }






