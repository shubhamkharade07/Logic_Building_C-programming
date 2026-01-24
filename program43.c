// Input 12 2       output : True
// Input 12 3       output : True
// Input 12 5       output : False
// Input 12 6       output : True
// Input 12 7       output : False

#include<stdio.h>


int main()
{
    int iValue1=0 , iValue2 = 0;
    printf("Enter first number : \n");
    scanf("%d,&iValue1");

    printf("Enter Second number : \n");
    scanf("%d,&iValue2");

    if ((iValue1 % iValue2)==0)
    {
        printf("it is completly divisiable\n");
    }
    else
    {
        printf("it is  not divisiable\n");
    }

    return 0;
}