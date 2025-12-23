#include<stdio.h>
#include<conio.h>

void main()
{
    int a,b;
    char sign;
    int i;

    printf("enter the values :");
    scanf("%d",&a);
    scanf("%c",&sign);
    scanf("%d",&b);
      
    
    
    if(sign=='+')
    {
        printf("%d",a+b);
    }
    else if(sign=='-')
    {
         printf("%d",a-b);
    }
    else if(sign=='*')
    {
         printf("%d",a*b);
    }
    else if(sign=='/')
    {
         printf("%d",a/b);
    }
    else{
        printf("ERROR enter the valid number!!!");
       
    }

}