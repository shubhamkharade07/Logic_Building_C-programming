/*
Algorithm
START
    Accept first number as no1
    Accept second number as no2
    if the input is negative then convert it into positive
    Perform addition of no1 and no2
    Display the Addition on screen

STOP
*/

///////////////////////////////////////////////////////////////////////
//
//   Required Header Files
//
//////////////////////////////////////////////////////////////////////
#include<stdio.h>

///////////////////////////////////////////////////////////////////////
//
//  Function Name : AdditionTwoNumbers
//  Description :   Its is used to perform addition
//  Input :         Float, Float
//  Output :        Float
//  Authour :       Shubham Ramkisan Kharade
//  Date :          09/10/2025
//
////////////////////////////////////////////////////////////////////////

float AdditionTwoNumbers(
                            float fNo1,                             //First Input
                            float fNo2                              //Second Input
                        )
{
    float fSum = 0.0f;                                              //To store the result
    

    if (fNo1<0.0f)                                                  //updater
    {
        fNo1 = -fNo1;
    }

    if (fNo2<0.0f)                                                  //updater
    {
        fNo2 = -fNo2;
    }

    fSum = fNo1 + fNo2;                                             //business logic
    return fSum;
}   // End of addition

///////////////////////////////////////////////////////////////////////
//
//  Entry point function for the application
//
///////////////////////////////////////////////////////////////////////

int main()
{
    float fValue1 = 0.0f, fValue2 = 0.0f;                           //To access user input
    float fRet = 0.0f;                                              //To store the result

    printf("Enter first number :\n");
    scanf("%f",&fValue1);

    printf("Enter second number :\n");
    scanf("%f",&fValue2);

    fRet = AdditionTwoNumbers(fValue1,fValue2);                     //method call
    
    printf("Addition is : %f\n",fRet);

    return 0;
}   //End of main

///////////////////////////////////////////////////////////////////////
//
//  Testcases successfully handled by application
//
//  Input1 : 10.5   Input2 :3.2     output : 13.7  
//  Input1 :-10.5  Input2 :3.2     output : 13.7 
//  Input1 : 10.5   Input2 :-3.2    output : 13.7 
//  Input1 :-10.5  Input2 :-3.2    output : 13.7 
//  Input1 : 10.5   Input2 :0.0     output : 10.5
//
///////////////////////////////////////////////////////////////////////