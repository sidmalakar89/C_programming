#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CountCapital
//    Description   : Accepts a string from the user and counts the number of capital characters present in it.
//
//    Input         : str
//
//    Output        : Input "Marvellous Multi OS" -> 4
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int CountCapital(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(((*str >= 65) && (*str <= 90)))
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter the String\n");
    scanf("%[^\n]s", arr);

    iRet = CountCapital(arr);

    printf("Capital Letters in the above String is : %d\n", iRet);

    return EXIT_SUCCESS;
}

// Time Complaxity : O(n)
// Space Complexity : O(1)
