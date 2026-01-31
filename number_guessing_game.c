#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int level;
    char playAgain;

    srand(time(0));   // random seed

    do
    {
        int maxNumber;
        int guessed, randomNumber;
        int no_of_guesses = 0;

        printf("\n===== NUMBER GUESSING GAME =====\n");
        printf("Choose Difficulty Level:\n");
        printf("1. Easy (1 - 50)\n");
        printf("2. Medium (1 - 100)\n");
        printf("3. Hard (1 - 500)\n");
        printf("Enter your choice: ");
        scanf("%d", &level);

        if (level == 1)
            maxNumber = 50;
        else if (level == 2)
            maxNumber = 100;
        else if (level == 3)
            maxNumber = 500;
        else
        {
            printf("Invalid choice! Defaulting to Medium.\n");
            maxNumber = 100;
        }

        randomNumber = (rand() % maxNumber) + 1;

        printf("\nI have selected a number between 1 and %d\n", maxNumber);

        do
        {
            printf("Guess the number: ");
            scanf("%d", &guessed);
            no_of_guesses++;

            if (guessed > randomNumber)
                printf("Lower number please!\n");
            else if (guessed < randomNumber)
                printf("Higher number please!\n");
            else
                printf("Correct! You guessed it!\n");

        } while (guessed != randomNumber);

        int score = (maxNumber * 2) - (no_of_guesses * 5);
        if (score < 0)
            score = 0;

        printf("Number of guesses: %d\n", no_of_guesses);
        printf("Your score: %d\n", score);

        printf("\nDo you want to play again? (y/n): ");
        scanf(" %c", &playAgain);

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("\nThanks for playing!\n");
    return 0;
}
