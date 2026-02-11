#include<stdio.h>
int main()
{
    int mark;
    printf("enter the mark");
    scanf("%d",&mark);

    if(mark>=90)
    {
        printf("grade 'A'");
    }
    else if(mark>=75)
    {
        printf("grade 'B'");
    }
    else if(mark>=60)
    {
        printf("grade 'C'");
    }
    else if(mark>=50)
    {
        printf("grade 'D'");
    }
    else{
        printf("fail");
    }

    return ;
}