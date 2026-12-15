#include "stdio.h"

void main () {
    int Axcell;
    float Celestial;

printf("(Enter two numbers(int float):");
scanf("%i %f", &Axcell, &Celestial);


if (Axcell > 0) {
    printf("Your %i is positive\n", Axcell);
} else if (Axcell < 0 ) {
    printf("Your %i is negative\n", Axcell);
} else {
    printf("Your %i is neutral\n", Axcell);
}

    
if (Celestial > 0) {
    printf("Your %.2f is positive\n", Celestial);
} else if (Celestial < 0 ) {
    printf("Your %.2f is negative\n", Celestial);
} else {
    printf("Your %.2f is neutral\n", Celestial);
}
    
}