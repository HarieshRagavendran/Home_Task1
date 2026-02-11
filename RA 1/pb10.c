#include<Stdio.h>
int main()
{
    char ch;
    printf("enter the character");
    scanf("%c",&ch);

    if(ch>='A' && ch<='Z')
    {
        printf("it is uppercase character");
    }
    else if(ch>='a' && ch<='z')
    {
        printf("its is lower case");
    }

    return 0;
}