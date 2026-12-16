// Bu program iki tam sayıyı karşılaştırır.
#include <stdio.h>

int main(void)
{
    printf("Lütfen iki tam sayı giriniz: ");

    int sayi1 = 0;
    int sayi2 = 0;

    scanf("%d %d", &sayi1, &sayi2);

    if (sayi1 > sayi2) {
        printf("%d is larger.\n", sayi1);
    }

    if (sayi2 > sayi1) {
        printf("%d is larger.\n", sayi2);
    }

    if (sayi1 == sayi2) {
        printf("These numbers are equal.\n");
    }

    return 0;
}
