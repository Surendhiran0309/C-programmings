#include<stdio.h>
#include<conio.h>
void main()
{
    int num;
    printf("enter the number :");
    scanf("%d",&num);

    if(num%2==0)
    {
        printf("this is a even number");
    }
    else{
        printf("this is a odd number");
    }
    getch();
}