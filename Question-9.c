#include<stdio.h>
int main()
{
  int a,b,c,d;
  printf("Enter four numbers: ");
  scanf("%d %d %d %d\n",&a,&b,&c,&d );
  if (a>b&&a>c&&a>d)
  printf("%d is maximum.",a);
    else if (b>a&&b>c&&b>d)
  printf("%d is maximum.",b);
 else   if (c>b&&c>a&&c>d)
  printf("%d is maximum.",c);
    else
  printf("%d is maximum.",d);
  
}