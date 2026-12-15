//* CELESTIAL, AXCELL JADE C. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

void swap(int *k, int *y) {
    int temp;
    temp = *k;
    *k = *y;
    *y = temp;
}

int main() {
    int f, l;

    printf("Enter two numbers (f l): ");
    scanf("%d %d", &f, &l);

    printf("Before: f=%d l=%d\n", f, l);

    swap(&f, &l);

    printf("After:  f=%d l=%d\n", f, l);

    printf("Address of x: %p\n", (void *)&f);

    return 0;
}