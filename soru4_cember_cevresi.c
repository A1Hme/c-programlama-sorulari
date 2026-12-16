/* Bu program, yarıçapı girilen çemberin çevresini hesaplar. */
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); /* Windows konsolunda Türkçe karakterler için */
#endif

    printf("Lütfen çemberin yarıçapını giriniz: ");

    float yaricap = 0.0f;
    float pi = 3.14f;

    scanf("%f", &yaricap);

    /* Çevre = 2 * pi * r */
    float cevre = 2 * pi * yaricap;

    printf("Çemberin çevresi: %.2f\n", cevre);

    return 0;
}
