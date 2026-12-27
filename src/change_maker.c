/* change_maker.c */
#include <stdio.h>

#define MAX_DOLLARS 1000000
/* Rounds an amount in cents to the nearest 5 cents (Canada has no penny). */
int round_to_nickel(int cents) {
    return (cents + 2) / 5 * 5;
}

/* Prints how many of one bill or coin to give, and returns the cents left. */
int give_out(int cents, int value, const char *label) {
    int count = cents / value;
    if (count > 0) {
        printf("%d x %s\n", count, label);
    }
    return cents % value;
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

    if (dollars > MAX_DOLLARS) {
        puts("Invalid input: amount is too large.");
        return 1;
    }

    printf("Amount: $%.2f\n", dollars);
    int cents = (int)(dollars * 100 + 0.5);
    int rounded = round_to_nickel(cents);
    printf("Rounded: $%d.%02d\n", rounded / 100, rounded % 100);
    int remaining = rounded;
    remaining = give_out(remaining, 10000, "$100 bill");
    remaining = give_out(remaining, 5000, "$50 bill");
    remaining = give_out(remaining, 2000, "$20 bill");
    remaining = give_out(remaining, 1000, "$10 bill");
    remaining = give_out(remaining, 500, "$5 bill");
    remaining = give_out(remaining, 200, "$2 coin");
    remaining = give_out(remaining, 100, "$1 coin");
    remaining = give_out(remaining, 25, "25c coin");
    remaining = give_out(remaining, 10, "10c coin");
    remaining = give_out(remaining, 5, "5c coin");
    printf("Still owed: %d cents\n", remaining);
    return 0;
}
