
#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
    printf("Invalid Marks");
    }
    else if (marks >= 80) {
    printf("Distinction");
    }
    else if (marks >= 60) {
    printf("First Division");
    }
    else if (marks >= 40) {
    printf("Pass");
    }
    else {
    printf("Fail");
    }
    return 0;
}
