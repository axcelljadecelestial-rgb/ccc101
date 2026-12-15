//* CELESTIAL, AXCELL JADE C. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

#define SIZE 6

int main() {
    int celestial[SIZE];
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    int count = 0;
    double average;

    printf("Enter 6 scores: ");

    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &celestial[i]);
        sum += celestial[i];
    }

    average = (double)sum / SIZE;

    highest = celestial[0];
    lowest = celestial[0];

    for (int i = 1; i < SIZE; i++) {
        if (celestial[i] > highest) {
            highest = celestial[i];
            highIndex = i;
        }

        if (celestial[i] < lowest) {
            lowest = celestial[i];
            lowIndex = i;
        }
    }

    for (int i = 0; i < SIZE; i++) {
        if (celestial[i] > average) {
            count++;
        }
    }

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", count);

    return 0;
}
