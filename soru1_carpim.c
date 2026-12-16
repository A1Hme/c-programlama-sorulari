/* Bu program, kullanıcıdan alınan üç tam sayının çarpımını hesaplar. */
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); /* Windows konsolunda Türkçe karakterler için */
#endif

    printf("Lütfen üç tam sayı giriniz: ");

    int x = 0;
    int y = 0;
    int z = 0;

    scanf("%d %d %d", &x, &y, &z);

    int result = x * y * z;

    printf("Çarpım: %d\n", result);

    return 0;
}
