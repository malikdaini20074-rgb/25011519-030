#include<stdio.h>
int main()
{
  int ageinYear, ageinMonth;
  printf("Enter the age in years: ");
  scanf("%d", ageinYear);
  ageinMonth=ageinYear*12;
  printf("The age in months is %d",ageinMonth);
  
}