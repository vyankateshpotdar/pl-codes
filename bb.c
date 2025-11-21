#include <stdio.h>
#include <string.h>

int main() {
    char color1[20], color2[20];

    printf("Enter first primary color (red, blue, yellow): ");
    scanf("%s", color1);

    printf("Enter second primary color (red, blue, yellow): ");
    scanf("%s", color2);

    // Check for invalid colors
    if ((strcmp(color1, "red") != 0 && strcmp(color1, "blue") != 0 && strcmp(color1, "yellow") != 0) ||
        (strcmp(color2, "red") != 0 && strcmp(color2, "blue") != 0 && strcmp(color2, "yellow") != 0)) {
        printf("Error: You must enter only primary colors (red, blue, yellow).\n");
        return 0;
    }

    // If both colors are same
    if (strcmp(color1, color2) == 0) {
        printf("Mixing the same colors gives %s.\n", color1);
        return 0;
    }

    // Check combinations
    if ((strcmp(color1, "red") == 0 && strcmp(color2, "yellow") == 0) ||
        (strcmp(color1, "yellow") == 0 && strcmp(color2, "red") == 0)) {
        printf("You get orange.\n");
    }
    else if ((strcmp(color1, "red") == 0 && strcmp(color2, "blue") == 0) ||
             (strcmp(color1, "blue") == 0 && strcmp(color2, "red") == 0)) {
        printf("You get purple.\n");
    }
    else if ((strcmp(color1, "blue") == 0 && strcmp(color2, "yellow") == 0) ||
             (strcmp(color1, "yellow") == 0 && strcmp(color2, "blue") == 0)) {
        printf("You get green.\n");
    }
    else {
        printf("Invalid combination.\n");
    }

    return 0;
}
