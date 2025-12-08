#include<stdio.h>
int main()
{
  int rollNumber, MarksPF, MarksICT, MarksCG;
  float total, avg;
  printf("Enter your roll number: ");
  scanf("%d\n",&rollNumber);
    printf("Enter your marks in PF: ");
    scanf("%d\n",&MarksPF);
      printf("Enter your marks in ICT: ");
      scanf("%d\n",&MarksICT);
        printf("Enter your marks in CG: ");
        scanf("%d\n",&MarksCG);
        total= MarksPF+MarksICT+MarksCG;
        avg=total/300;
        printf("The total marks are=%f", total);
        printf("The average is=%f",avg);
        
        
        
        
        
        
        
  
  
}