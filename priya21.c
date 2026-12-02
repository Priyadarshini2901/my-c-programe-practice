#include<stdio.h>
int main()
{
 char name[50];
 int regNo,age;
 float cgpa;
   
   scanf("%49s",name);
   scanf("%d", &regNo);
   scanf("%d", &age);
   scanf("%f", &cgpa);
   
   
   printf("student details\n");
   printf("Name:%s\n",name);
   printf("Register number:%d\n",regNo);
   printf("Age:%d\n",age);
   printf("Cgpa:%f\n",cgpa);
   
   return 0;
 }

