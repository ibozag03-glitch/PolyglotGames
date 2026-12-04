#include <stdio.h>

int main(void)
{

    printf("\nGuess the Number !\n");

    int secret = 20;
    int guess;
    char answer;
    int attempt = 6;
    char invalid;

    while (answer != 'n' && attempt != 0) {
        printf("\n%i attempt left.\n", attempt);

        do {
            printf("\nChoose a number between 1 and 100: ");
            if (scanf("%i", &guess) != 1){
                printf("\nInvalid input. Please enter a whole number.\n");
                while ((invalid = getchar()) != '\n' && invalid != EOF){}
                continue;
            }
            if (guess < 1 || guess > 100) {
                printf("\nInvalid input. Please enter a number between 1 and 100.\n");
                attempt = 6;
            }
        } while (guess < 1 || guess > 100);

        attempt--;

        if (guess < secret) {
            printf("Your number is too low. Try again.\n");
        }

        if (guess > secret) {
            printf("Your number is too High. Try again.\n");
        }

        if (guess == secret) {
            printf("%i attempt left\n", attempt);
            printf("\nCorrect! You found the secret number!\n");
            printf("\nDo you want to restart ? (y/n): ");
            scanf(" %c", &answer);
            if (answer == 'y' || answer == 'Y') {
                printf("\n\nYour attempts have been restored.\n");
                attempt = 6;
                continue;
            }
        }

        if (attempt == 0) {
            printf("\nYou have no attempts left.");
            printf("\nDo you want to restart ? (y/n): ");
            scanf(" %c", &answer);
            if (answer == 'y' || answer == 'Y') {
                printf("\nGreat ! Your attempts have been restored.\n");
                attempt = 6;
                continue;
            }
        }

        if (answer == 'n' || answer == 'N') {
            printf("GOOD BYE !");
            break;
        }
    }

    return 0;
}