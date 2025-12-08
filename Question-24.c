#include<stdio.h> 
int main()
{
  int marksPf, marksICT, marksFE, marksCAG, marksDST;
  
  float total, avg;
  printf("Enter marks of PF:");
  scanf("%d\n",&marksPF);
    printf("Enter marks of ICT:");
  scanf("%d\n",&marksICT);
    printf("Enter marks of FE:");
  scanf("%d\n",&marksFE);
    printf("Enter marks of CAG:");
  scanf("%d\n",&marksCAG);
    printf("Enter marks of DST:");
  scanf("%d\n",&marksDST);
  
  total= marksPF+marksFE+marksCAG+marksICT+marksDST;
  avg=total/500;
  printf("The total marks are=%f\n",total);
  printf("The average is =%f",avg);
  
  
  
  
}