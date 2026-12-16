// Bu program çemberin çevresini hesaplar.
#include <stdio.h>

int main(void)
{
    printf("Lütfen çemberin yarıçapını giriniz: ");

    float yaricap = 0.0f;
    float pi = 3.14f;

    scanf("%f", &yaricap);

    float cevre = 2 * pi * yaricap;

    printf("Çemberin çevresi: %.2f\n", cevre);

    return 0;
}
