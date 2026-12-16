/* Bu program, girilen bir tam sayının tek mi yoksa çift mi olduğunu kontrol eder. */
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); /* Windows konsolunda Türkçe karakterler için */
#endif

    printf("Lütfen bir tam sayı giriniz: ");

    int number = 0;

    scanf("%d", &number);

    /* 2'ye bölümünden kalan 0 ise sayı çifttir. */
    if (number % 2 == 0) {
        printf("The number is even.\n");
    }

    /* Negatif tek sayılarda kalan -1 olduğu için "== 1" yerine "!= 0" kullanılır. */
    if (number % 2 != 0) {
        printf("The number is odd.\n");
    }

    return 0;
}
