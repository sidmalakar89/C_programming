#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CountChar
//    Description   : Accepts a string and a character from the user and returns the frequency of that character
//                    present in the given string.
//
//    Input         : str, ch
//
//    Output        : Input "Marvellous Multi OS", ch = 'M' -> 2
//                    Input "Marvellous Multi OS", ch = 'W' -> 0
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int CountChar(char *str, char ch)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCnt++;
        }
        str++;
    }

    return iCnt;
}

int main()
{
    char arr[30];
    char cValue;
    int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^\n]", arr);

    printf("Enter the character:\n");
    scanf(" %c", &cValue);

    iRet = CountChar(arr, cValue);

    printf("Character Frequency is %d\n", iRet);
    
    return EXIT_SUCCESS;
}