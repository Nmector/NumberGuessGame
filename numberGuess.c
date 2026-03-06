// Number Guessing Game

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main()
{
    srand(time(NULL));

    int maxNumber = 10;

    // read saved max number if file exists
    FILE *file = fopen("save_user_max_number.txt", "r");

    if(file != NULL)
    {
        fscanf(file, "%d", &maxNumber);
        fclose(file);
    }

    int choice;

    int guesses;
    int gameResults[100];
    int gamesPlayed = 0;
    int gamesLost = 0;

    while(1)
    {
        printf("\n1. Play Game\n");
        printf("2. Change Max Number\n");
        printf("3. Quit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            int secret = rand() % maxNumber + 1;
            char input[20];
            int guess;

            guesses = 0;

            printf("Guess a number between 1 and %d\n", maxNumber);

            while(1)
            {
                printf("Enter guess (or q to quit): ");
                scanf("%s", input);

                if(strcmp(input, "q") == 0)
                {
                    printf("Game ended\n");
                    gamesLost++;
                    gameResults[gamesPlayed] = -1;
                    gamesPlayed++;
                    break;
                }

                guess = atoi(input);
                guesses++;

                if(guess < secret)
                {
                    printf("Too low\n");
                }
                else if(guess > secret)
                {
                    printf("Too high\n");
                }
                else
                {
                    printf("You won in %d guesses!\n", guesses);
                    gameResults[gamesPlayed] = guesses;
                    gamesPlayed++;
                    break;
                }
            }
        }

        else if(choice == 2)
        {
            int max;

            printf("Enter new max number: ");
            scanf("%d", &max);

            if(max > 0)
            {
                maxNumber = max;

                FILE *file = fopen("save_user_max_number.txt", "w");
                fprintf(file, "%d", maxNumber);
                fclose(file);

                printf("Max number updated to %d\n", maxNumber);
            }
            else
            {
                printf("Invalid number\n");
            }
        }

        else if(choice == 3)
        {
            printf("\nThank you for playing!\n");

            printf("\nGame Results:\n");

            for(int i = 0; i < gamesPlayed; i++)
            {
                if(gameResults[i] == -1)
                    printf("Game %d: Lost\n", i + 1);
                else
                    printf("Game %d: Won in %d guesses\n", i + 1, gameResults[i]);
            }

            break;
        }

        else
        {
            printf("Invalid choice\n");
        }
    }

    return 0;
}