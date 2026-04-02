#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;

    // Seed random number generator
    srand(time(0));

    printf("🎮 Rock Paper Scissors Game\n");
    printf("1. Rock\n2. Paper\n3. Scissors\n");

    printf("Enter your choice: ");
    scanf("%d", &userChoice);

    // Generate computer choice (1–3)
    computerChoice = rand() % 3 + 1;

    // Display computer choice
    if (computerChoice == 1)
        printf("Computer chose: Rock\n");
    else if (computerChoice == 2)
        printf("Computer chose: Paper\n");
    else
        printf("Computer chose: Scissors\n");

    // Game logic
    if (userChoice == computerChoice) {
        printf("It's a draw!\n");
    }
    else if ((userChoice == 1 && computerChoice == 3) ||
             (userChoice == 2 && computerChoice == 1) ||
             (userChoice == 3 && computerChoice == 2)) {
        printf("You win! 🎉\n");
    }
    else {
        printf("You lose! 😢\n");
    }

    return 0;
}
