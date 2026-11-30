
#include <stdio.h>

int main() {
    int balance = 500;
    int deposit, withdraw;

    printf("Enter deposit amount: ");
    scanf("%d", &deposit);

    printf("Enter withdraw amount: ");
    scanf("%d", &withdraw);

    balance += deposit;
    balance -= withdraw;

    printf("Final balance = %d\n", balance);

    return 0;
}
