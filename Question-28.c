#include <stdio.h>
int main()
 {
    float a, b, c, disc;
    printf("Enter value of a,b,c: ");
    scanf("%f %f %f", &a,&b,&c);
    disc = (b * b) - (4 * a * c);
    printf("\nDiscriminant (disc) = %f\n", disc);

}