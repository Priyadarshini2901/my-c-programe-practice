#include<stdio.h>
int main()
{
  float length,breadth,area,perimeter;
  
  scanf("%f %f",&length,&breadth);
  area=length+breadth;
  perimeter=2*(length+breadth);
   
  printf("Area=%2.f\n",area);
  printf("perimeter=%2.f\n",perimeter);
  
  return 0;
  }
