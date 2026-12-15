//* CELESTIAL, AXCELL JADE C. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

int linearSearch(const int a[], int n, int celestial) {
    for (int i = 0; i < n; i++) {
        if (a[i] == celestial) {
            return i;
        }
    }

    return -1;
}

void bubbleSort(int a[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int celestial;
    int axcell;

    printf("Original: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    printf("\nEnter a number: ");
    scanf("%d", &celestial);

    axcell = linearSearch(data, 6, celestial);

    if (axcell != -1) {
        printf("Found %d at index %d\n", celestial, axcell);
    } else {
        printf("%d not found\n", celestial);
    }

    bubbleSort(data, 6);

    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}