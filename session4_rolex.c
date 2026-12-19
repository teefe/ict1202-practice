#include <stdio.h>


int main(void)
{
    //Constants
    #define ROLEX_PRICE 2000
    #define EGG_PRICE 500
    #define PACKING 200


    int rolex;
    int eggs;
    int takeaway;

    printf("Enter number of rolexs:");
    scanf("\n%d", &rolex);

    printf("Enter number of Eggs:");
    scanf("\n%d", &eggs);

    printf("Number takeway: ");
    scanf("\n%d", &takeaway);

    int rolex_cost = rolex * ROLEX_PRICE;
    int egg_cost = eggs * EGG_PRICE;
    int packing = takeaway * PACKING;
    int total = rolex_cost + egg_cost + packing;

    printf("Rolex cost is:");
    printf("%d\n", rolex_cost);

    printf("MAMA SARAH'S ROLEX\n");
    printf("------------------\n");
    printf("Rolex x %d:\t",rolex);
    printf("%d\n", rolex_cost);
    printf("Egss x %d:\t", eggs);
    printf("%d",egg_cost);
    printf("\nPacking:\t");
    printf("%d",packing);
    printf("\nTOTAL:\t  ");
    printf("%d", total);
}