#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int guess, dice;

    srand(time(0));

    printf("=== Dice Game ===\n");
    printf("Guess the dice number (1-6): ");
    scanf("%d", &guess);

    dice = rand() % 6 + 1;

    printf("Dice: %d\n", dice);

    if (guess == dice)
        printf("You Win!\n");
    else
        printf("You Lose!\n");

    return 0;
}
