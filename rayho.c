#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, userNumber, computerNumber, total;

    srand(time(0));

    printf("=== Odd or Even Game ===\n");
    printf("Choose:\n");
    printf("1. Odd\n");
    printf("2. Even\n");
    printf("Enter your choice: ");
    scanf("%d", &userChoice);

    printf("Enter a number (1-5): ");
    scanf("%d", &userNumber);

    computerNumber = rand() % 5 + 1;

    printf("Computer chose: %d\n", computerNumber);

    total = userNumber + computerNumber;

    printf("Total = %d\n", total);

    if ((total % 2 == 0 && userChoice == 2) ||
        (total % 2 != 0 && userChoice == 1)) {
        printf("You Win!\n");
    } else {
        printf("Computer Wins!\n");
    }

    return 0;
}
