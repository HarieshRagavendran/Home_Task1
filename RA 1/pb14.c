#include<stdio.h>
#include<math.h>

int main()
{
    double principle,rate,t;

    scanf("%f",&principle);
    scanf("%f",&rate);
    scanf("%f",&t);

    double compoundinterest=principle*pow((1+rate/100),t);

    printf("%lf",compoundinterest);

    return 0;
}