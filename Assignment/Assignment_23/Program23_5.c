#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CountWhiteSpaces
//    Description   : Accepts a string from the user and counts the number of white spaces present in it.
//
//    Input         : str
//
//    Output        : Input "Marvellous" -> 0
//                    Input "marvellous Infosystems" -> 1
//                    Input "Siddharth Santosh malakar" -> 3
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int CountWhiteSpaces(char *str)
{
    int iCnt = 0;
    int iWhiteCnt = 0;

    while(str[iCnt] != '\0')
    {
        if(isspace(str[iCnt]))
        {
            iWhiteCnt++;
        }
        iCnt++;
    }

    return iWhiteCnt;
}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^'\n]s", Arr);

    iRet = CountWhiteSpaces(Arr);

    printf("Number of white spaces are : %d\n", iRet);

    return EXIT_SUCCESS;
}
