#include "stdio.h"

void main () {

    int axcell, celestial;
    printf("Enter your integer: ");
    scanf("%i", &axcell);

    celestial = axcell; 

if (celestial % 2== 0) printf("%i is even", axcell);
else printf("%i is odd", axcell);
}