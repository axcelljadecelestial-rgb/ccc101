#include "stdio.h"

void main () {

    int axcell, celestial;
    printf("Enter your integer: ");
    scanf("%i", &axcell);

    celestial = axcell; 

    while (celestial > 0) {
        celestial -=2;
    }

if (celestial == 0) printf("%i is even", axcell);
else printf("%i is odd", axcell);
}