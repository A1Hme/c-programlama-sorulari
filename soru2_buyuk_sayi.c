// Bu program iki tam sayıyı karşılaştırır.
#include <stdio.h>

int main(void)
{
    printf("Lütfen iki tam sayı giriniz: ");

    int sayi1 = 0;
    int sayi2 = 0;

    scanf("%d %d", &sayi1, &sayi2);

    if (sayi1 > sayi2) {
        printf("%d daha büyüktür.\n", sayi1);
    }

    if (sayi2 > sayi1) {
        printf("%d daha büyüktür.\n", sayi2);
    }

    if (sayi1 == sayi2) {
        printf("Bu sayılar eşittir.\n");
    }

    return 0;
}
