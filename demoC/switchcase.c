#include<stdio.h>
#include<conio.h>

    int a,b;
    char sign;
    int i;

void main()
{


    printf("enter the values :");
    scanf("%d",&a);
    scanf("%c",&sign);
    scanf("%d",&b);

    switch (sign)
    {
    case '+':
        printf("%d",a+b);
        break;
    case '-':
        printf("%d",a-b);
        break;
    case '*':
        printf("%d",a*b);
        break;
    case '/':
        printf("%d",a/b);
        break;
    
    default:
        break;
    }
}