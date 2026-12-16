// Bu program girilen tam sayının tek mi çift mi olduğunu kontrol eder.
#include <stdio.h>

int main(void)
{
    printf("Lütfen bir tam sayı giriniz: ");

    int number = 0;

    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("Sayı çifttir.\n");
    }

    if (number % 2 != 0) {
        printf("Sayı tektir.\n");
    }

    return 0;
}
