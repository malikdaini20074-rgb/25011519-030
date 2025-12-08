#include<stdio.h>
int main()
{
  const float PI=3.1416;
  float radius, height, volume;
  printf("Enter the radius and height:");
  scanf("%f %f \n",&radius,&height);
  volume=PI*radius*radius*height;
  printf("The volume of a cylinder is %f",volume);
  
  
}