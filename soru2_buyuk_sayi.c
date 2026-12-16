/* Bu program, kullanıcıdan alınan iki tam sayıyı karşılaştırır. */
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); /* Windows konsolunda Türkçe karakterler için */
#endif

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
