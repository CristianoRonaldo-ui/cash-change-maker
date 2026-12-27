/* change_maker.c */
#include <stdio.h>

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
    printf("Cents: %d\n", cents);
    return 0;
}
