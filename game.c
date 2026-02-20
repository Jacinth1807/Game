#include <stdio.h>
#include <stdlib.h>

int main() {
    int userChoice, computerChoice;
    char playAgain;

    do {
        printf("\n Stone Paper Scissors\n");
        printf("1. Stone\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("Enter your choice: ");
        scanf("%d", &userChoice);

        computerChoice = (rand() % 3) + 1;

        printf("Computer chose: ");
        if (computerChoice == 1)
            printf("Stone\n");
        else if (computerChoice == 2)
            printf("Paper\n");
        else
            printf("Scissors\n");

        if (userChoice == computerChoice) {
            printf("Draw!\n");
        }
        else if ((userChoice == 1 && computerChoice == 3) ||
                 (userChoice == 2 && computerChoice == 1) ||
                 (userChoice == 3 && computerChoice == 2)) {
            printf("You Win\n");
        }
        else if (userChoice >= 1 && userChoice <= 3) {
            printf("Computer Wins\n");
        }
        else {
            printf("Invalid Choice\n");
        }

        printf("Want to Play again? Yes......../No..No...........");
        scanf(" %c", &playAgain);

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("Thanks for playing!\n");

    return 0;
}