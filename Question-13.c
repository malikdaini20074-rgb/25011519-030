#include<stdio.h>
#define PI 3.1416
int main()
{
  float radius, area;
  printf("Enter the radius: ");
  scanf("%f\n",&radius);
  area=PI*radius*radius;
  printf("The area of circle is %f",area);
  
  
}