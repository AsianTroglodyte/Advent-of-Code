#include <stdio.h>

int main() {
    FILE *file = fopen("input.txt", "r");
    if (!file) {
        perror("Failed to open input file");
        return 1;
    }

    int floor = 0;
    int position = 0;
    int basement_position = -1;
    char ch;

    while ((ch = fgetc(file)) != EOF) {
        position++;
        if (ch == '(') {
            floor++;
        } else if (ch == ')') {
            floor--;
        }

        // Check for first time entering the basement
        if (floor == -1 && basement_position == -1) {
            basement_position = position;
        }
    }xrb

    fclose(file);

    printf("Final Floor (Part 1): %d\n", floor);
    printf("Position Entering Basement (Part 2): %d\n", basement_position);

    return 0;
}
