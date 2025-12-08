#include<stdio.h>
int main()
{ 
    float vi, t, a,s;
    printf("Enter initial velocity : ");
    scanf("%f", &vi);
    printf("Enter time : ");
    scanf("%f", &t);
    printf("Enter acceleration : ");
    scanf("%f", &a);
    s = vi * t + 0.5 * a * t * t;
    printf("The value of s = %f\n", s);

    

  
  
}