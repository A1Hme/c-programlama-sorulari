// Bu program üç tam sayının çarpımını hesaplar.
#include <stdio.h>

int main(void)
{
    printf("Lütfen üç tam sayı giriniz: ");

    int x = 0;
    int y = 0;
    int z = 0;

    scanf("%d %d %d", &x, &y, &z);

    int result = x * y * z;

    printf("Çarpım: %d\n", result);

    return 0;
}
