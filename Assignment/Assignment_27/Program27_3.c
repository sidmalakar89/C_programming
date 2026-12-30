#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : Difference
//    Description   : Accepts a string from the user and returns the difference between the frequency of
//                    lowercase characters and uppercase characters.
//
//    Input         : str
//
//    Output        : Input "MarvellousS" -> 6 (8-2)
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Difference(char *str)
{
    int iDiff = 0;
    int iCap = 0;
    int iSma = 0;

    while(*str != '\0')
    {
       if((*str >= 65) && (*str <= 90)) 
       {
            iCap++;
       }

       else if((*str >= 90) && (*str <= 122))
       {
            iSma++;
       }
       str++;
    }

    iDiff = iSma - iCap;
    return iDiff;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter the String \n");
    scanf("%[^'\n']s", arr);

    iRet = Difference(arr);

    printf("Difference between capital letters and small letters is : %d\n", iRet);

    return EXIT_SUCCESS;
}
