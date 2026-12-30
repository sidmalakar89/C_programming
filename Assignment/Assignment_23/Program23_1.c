#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : StrToLower
//    Description   : Accepts a string from the user and converts all uppercase characters into lowercase.
//
//    Input         : str
//
//    Output        : Input "Marvellous Multi OS" -> marvellous multi os
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void stringlower(char *str)
{
    int iCnt = 0;

    while(str[iCnt] != '\0')
    {
        str[iCnt] = tolower(str[iCnt]);
        iCnt++;
    }

    printf("%s\n", str);
}

int main()
{
    char arr[20];

    printf("Enter string:\n");
    scanf("%[^\n]s", arr);

    stringlower(arr);

    return EXIT_SUCCESS;
}
