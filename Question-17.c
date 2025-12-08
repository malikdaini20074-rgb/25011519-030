#include<stdio.h>
int main()
{
  
    float num = 15.58971;
    int integral_part;
    float fractional_part;

    integral_part = (int) num;
    fractional_part = num - integral_part;
    printf("Original number: %f\n", num);
    printf("Integral part: %d\n", integral_part);
    printf("Fractional part: %f\n", fractional_part);

    
}
  
