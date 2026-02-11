#include<stdio.h>
void main()
{
    int num;
    printf("enter the numbers:");
    scanf("%d",&num);

    if(num>0){
        printf("positive number");
    }

    else if(num<0){
        printf("negative number");
    }
    

    
    return 0;
}