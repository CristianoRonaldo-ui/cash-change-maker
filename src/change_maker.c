/* change_maker.c */
#include <stdio.h>

/* Rounds an amount in cents to the nearest 5 cents (Canada has no penny). */
int round_to_nickel(int cents) {
    return (cents + 2) / 5 * 5;
}

int main(void) {
    char line[100];
    double dollars;

    printf("Enter amount in dollars: ");
    if (fgets(line, sizeof line, stdin) == NULL) {
        puts("No input received.");
        return 1;
    }

    if (sscanf(line, "%lf", &dollars) != 1) {
        puts("Invalid input: please enter a number.");
        return 1;
    }

    if (dollars < 0) {
        puts("Invalid input: amount cannot be negative.");
        return 1;
    }

    printf("Amount: $%.2f\n", dollars);
    int cents = (int)(dollars * 100 + 0.5);
    int rounded = round_to_nickel(cents);
    printf("Rounded: $%d.%02d\n", rounded / 100, rounded % 100);
    return 0;
}
