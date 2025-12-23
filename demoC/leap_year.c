#include<stdio.h>
void main()
{
    int year;
    printf("enter the year : ");
    scanf("%d",&year);
    if(year%100==0&&year%400==0)
    {
        printf("it is leap year");
    }
    else 
    {
        printf("not leap year");
    }
}