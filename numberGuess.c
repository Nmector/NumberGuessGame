
//Number Guessing Game//

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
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
}
}

/*

3. If user chooses play:
    ask user to guess number

4. Tell user:
    too high
    too low
    correct

5. If user enters 'q'
    exit game and return to menu

6. Track number of guesses

7. When quitting:
    display results of all games

8. Save user max number to file:
    save_user_max_number.txt

9. When program starts:
    read this file if it exists
*/