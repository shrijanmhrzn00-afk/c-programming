
#include <stdio.h>

int main() {
    int year;

    printf("Enter a 4-digit year: ");
    scanf("%d", &year);

    printf("Last two digits: %02d\n", year % 100);

    return 0;
}
