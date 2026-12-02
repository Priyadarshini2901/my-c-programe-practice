#include<stdio.h>
int main()
{
    int totalhours,hours,min,sec;
    scanf("%d",&totalhours);
    hours=(totalhours /3600);
    min= (totalhours % 3600)/60;
    sec= (totalhours % 60);
    
    printf("%d hours(s) %d mintues(m) %d seconds(s)\n" ,hours,min,sec); 
   
    return 0;
 }
