#include <stdio.h>
#include <stdlib.h>

struct Ogrenci
{
    int no;
    char ad[50];
    char soyad[50];
    float not;
};

void ogrenciKayit()
{
    FILE *ptr=fopen("rapor.txt","a");
    if(ptr==NULL)
    {
        exit(1);
    }

    struct Ogrenci o;

    printf("Ogrenci no giriniz:");
    scanf("%d",&o.no);
    printf("Ad giriniz:");
    scanf("%s",o.ad);
    printf("Soyad giriniz:");
    scanf("%s",o.soyad);
    printf("Not giriniz:");
    scanf("%f",&o.not);

    fprintf(ptr,"%d %s %s %.2f\n",o.no,o.ad,o.soyad,o.not);

    fclose(ptr);
}

void ogrenciRapor()
{
    FILE *ptr=fopen("rapor.txt","r");
    if(ptr==NULL)
    {
        exit(1);
    }

    struct Ogrenci o;

    float toplam_not=0;
    int i=0;

    while(fscanf(ptr,"%d %s %s %f",&o.no,o.ad,o.soyad,&o.not)==4)
    {
        printf("%d %s %s %.2f\n",o.no,o.ad,o.soyad,o.not);
        toplam_not += o.not;
        i++;
    }

    printf("Not ortalaması: %.2f",toplam_not/i);

    fclose(ptr);
}

int main()
{
    int secim;

    while(1)
    {
        printf("Seçim yapiniz:\n");
        printf("1.Kayit\n");
        printf("2.Rapor\n");
        printf("3.Cikis\n");
        scanf("%d",&secim);
        switch(secim)
        {
        case 1:
            ogrenciKayit();
            break;
        case 2:
            ogrenciRapor();
            break;
        case 3:
            exit(0);
            break;
        default:
            printf("Yanlış tuşlama\n");
            break;
        }
    }

    return 0;
}
