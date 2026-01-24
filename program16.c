////////////////////////////////////////////////////////////////////////
//
//  Required Header File For Input Output
//
////////////////////////////////////////////////////////////////////////

#include<stdio.h>                                           //for Input output
#include<stdbool.h>                                         // For bool datatype

////////////////////////////////////////////////////////////////////////
//
//  function name
//  Description :   Check even odd
//  Input :         Integer
//  Output :        boolean
//  Authour :       Shubham Ramkisan Kharade
//  Date :          10/10/25


bool CheckEvenOdd(int iNo)
{
    int iRem =0;

    iRem = iNo % 2;

    if(iRem==0)
    { return true;}
    else
    {return false;}


}

///////////////////////////////////////////////////////////////////////////
//
//    Entry point function of applicatiion
//
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : ");
    scanf("%d",&iValue);

    bRet =  CheckEvenOdd(iValue);
 
    if(bRet==true)
    {printf("%d is even number\n",iValue);}
    else
    {printf("%d is odd number\n",iValue);}

    
    return 0;
}
////////////////////////////////////////////////////////////////////////////////