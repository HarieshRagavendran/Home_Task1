#include<stdio.h>

int main()
{
    float salary;
    char gender;
    float bonus=0.0;
    scanf("%f",&salary);
    scanf(" %c",&gender);
    scanf("%f",&bonus);

    if(salary <= 25000)
    {
     bonus=5000;

    }
    else if(salary > 25000 && salary <= 50000)
    {
     bonus=7500;
    }
    else if(salary > 50000)
    {
        if(gender == 'M')
        {
         bonus=salary * 0.10;
        }
        else if(gender == 'F')
        {
        bonus=salary * 0.15;
        }
    }

    printf("bonus is %.2f\n",bonus);
     return 0;

}