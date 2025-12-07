#include<stdio.h>
int main() 
{
  int NumberOfPrintOrders, NumberOfPhotos,i;
  float TotalRevenue=0, BillPerOrder, TotalBill, Discount;
  printf("Enter number of print orders:");
  scanf("%d",&NumberOfPrintOrders);
  for(i=1; i<=NumberOfPrintOrders;i++)
  {
    printf("Enter number of photos in order:");
    scanf("%d",&NumberOfPhotos);
    BillPerOrder=NumberOfPhotos*30;
    
    if(NumberOfPhotos>75)
       {
      Discount= BillPerOrder*15/100;
      TotalBill=BillPerOrder-Discount;
      printf("The bill of order is=%f",TotalBill);
       } else
          {
       TotalBill=BillPerOrder;
       printf("The bill of order is=%f",TotalBill);
           }
    TotalRevenue+=TotalBill;
  }
  
  printf("The Total Revenue is=%f",TotalRevenue);
  
  
  
  
}



