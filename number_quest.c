#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/* Generates a random number from 1 to maxNumber */
int generateRandomNumber(int maxNumber)
{
    return (rand() % maxNumber) + 1;
}
/* Runs one round of the Number Quest game */
void playGame(int maxNumber, int maxAttempts)
{
    int secretNumber;
    int guess;
    int attempts = 0;
    secretNumber = generateRandomNumber(maxNumber);
    printf("\nI have selected a number between 1 and %d.\n", maxNumber);
    printf("You have %d attempts to guess it.\n", maxAttempts);
    while (attempts < maxAttempts)
    {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);
        attempts++;
        if (guess == secretNumber)
        {
            printf("Correct! You won the game.\n");
            printf("You guessed the number in %d attempt(s).\n", attempts);
            printf("Your score: %d\n", maxAttempts - attempts + 1);
            return;
        }
        else if (guess < secretNumber)
        {
            printf("Too low! Try a higher number.\n");
        }
        else
        {
            printf("Too high! Try a lower number.\n");
        }
        printf("Attempts left: %d\n", maxAttempts - attempts);
    }
    printf("\nGame over! You used all your attempts.\n");
    printf("The correct number was %d.\n", secretNumber);
    printf("Your score: 0\n");
}
int main()
{
    int choice;
    int maxNumber;
    int maxAttempts;
    /* Seed the random number generator only once */
    srand(time(0));
    printf("=================================\n");
    printf("          NUMBER QUEST\n");
    printf("=================================\n");
    printf("1. Easy   (1 to 50, 10 attempts)\n");
    printf("2. Medium (1 to 100, 7 attempts)\n");
    printf("3. Hard   (1 to 200, 5 attempts)\n");
    printf("\nChoose difficulty (1-3): ");
    scanf("%d", &choice);
    switch (choice)
    {
        case 1:
            maxNumber = 50;
            maxAttempts = 10;
            break;
        case 2:
            maxNumber = 100;
            maxAttempts = 7;
            break;
        case 3:
            maxNumber = 200;
            maxAttempts = 5;
            break;
        default:
            printf("Invalid choice. Please run the game again.\n");
            return 0;
    }
    playGame(maxNumber, maxAttempts);
    return 0;
}
