#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int choice, toss;

    srand(time(0));

    printf("=== Coin Toss Game ===\n");
    printf("1. Heads\n");
    printf("2. Tails\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    toss = rand() % 2 + 1;

    if (toss == 1)
        printf("Coin: Heads\n");
    else
        printf("Coin: Tails\n");

    if (choice == toss)
        printf("Congratulations! You Win!\n");
    else
        printf("Sorry! You Lose!\n");

    return 0;
}
