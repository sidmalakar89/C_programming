#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : StrToUpper
//    Description   : Accepts a string from the user and converts all lowercase characters into uppercase.
//
//    Input         : str
//
//    Output        : Input "Marvellous Multi OS" -> MARVELLOUS MULTI OS
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void StringUpper(char *str)
{
    int iCnt = 0;

    while(str[iCnt] != '\0')
    {
        str[iCnt] = toupper(str[iCnt]);
        iCnt++;
    }

    printf("Modified String is : %s\n", str);
}

int main()
{
    char Arr[20];

    printf("Enter String :\n");
    scanf("%[^'\n']s", Arr);

    StringUpper(Arr);

    return EXIT_SUCCESS;
}
