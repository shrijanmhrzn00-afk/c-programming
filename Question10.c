
#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num % 2 == 0 && num % 3 == 0) {
        printf("Divisible by both 2 and 3");
    }
    else if (num % 2 == 0) {
        printf("Divisible by only 2");
    }
    else if (num % 3 == 0) {
        printf("Divisible by only 3");
    }
    else {
        printf("Divisible by neither 2 nor 3");
    }

    return 0;
}
