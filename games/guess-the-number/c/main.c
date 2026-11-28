#include <stdio.h>

int main(void)
{

    printf("\nGuess the Number !\n");

    int secret = 20;
    int guess;
    char answer;
    int attempt = 6;

    while (answer != 'n' && attempt != 0) {
        printf("\n%i attempt left.\n", attempt);

        printf("\nChoose a number between 1 and 100: ");
        scanf("%i", &guess);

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
            break;
        }

        if (attempt == 0) {
            printf("You have no attempts left.");
            printf("\nDo you want to restart ? (y/n): ");
            scanf(" %c", &answer);
            if (answer == 'y' || answer == 'Y') {
                printf("\nYour attempts have been restored.\n");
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