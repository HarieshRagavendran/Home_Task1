#include<stdio.h>
int main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);

    if(num%5==0 && num%11==0)
    {
        printf("yes divisible");
    
    }
    else
    {
        printf("not divisible");
    }

    return 0;

}