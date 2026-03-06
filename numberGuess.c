
//Number Guessing Game//

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
 srand(time(NULL));
 int maxNumber = 10;

FILE *file = fopen("save_user_max_number.txt", "r");

if(file != NULL)
{
    fscanf(file,"%d",&maxNumber);
    fclose(file);
}
int choice;

while(1)
{
    printf("\n1. Play Game\n");
    printf("2. Change Max Number\n");
    printf("3. Quit\n");
    printf("Enter choice: ");scanf("%d", &choice);
    if(choice == 3)
{
    printf("Thank you for playing!\n");
    break;
}
else if(choice == 1)
{
    int secret = rand() % 10 + 1;
    char input[10];
    int guess;

    printf("Guess a number between 1 and 10\n");

    while(1)
    {
        printf("Enter guess (or q to quit): ");
    scanf("%s", input);

    if(strcmp(input,"q") == 0)
    {
        printf("Game ended\n");
        break;
    }

guess = atoi(input);

        if(guess < secret)
            printf("Too low\n");
        else if(guess > secret)
            printf("Too high\n");
        else
        {
            printf("You won!\n");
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
        printf("Max number updated to %d\n", max);
    else
        printf("Invalid number\n");
}
else if(choice == 2)
{
    int max;

    printf("Enter new max number: ");
    scanf("%d", &max);

    if(max > 0)
        printf("Max number updated to %d\n", max);
    else
        printf("Invalid number\n");
FILE *file = fopen("save_user_max_number.txt", "w");
fprintf(file,"%d", max);
fclose(file);
}
}

}

/*

8. Save user max number to file:
    save_user_max_number.txt

9. When program starts:
    read this file if it exists
*/