#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : DisplayDigits
//    Description   : Accepts a string from the user and displays only the digits present in that string.
//
//    Input         : str
//
//    Output        : Input "marve89llous121" -> 89121
//                    Input "Demo" -> No digits
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplayDigits(char *str)
{
    int iCnt = 0;
    int iDigitCnt = 0;

    while(str[iCnt] != '\0')
    {
        if(isdigit(str[iCnt]))
        {
            printf("%c", str[iCnt]);
            iDigitCnt++;
        }
        iCnt++;

        if(iDigitCnt == 0 && str[iCnt] == '\0')
        {
            printf("No digits");
        }
    }
    printf("\n");
}

int main()
{
    char Arr[20];

    printf("Enter String :\n");
    scanf("%[^'\n]s", Arr);

    DisplayDigits(Arr);

    return EXIT_SUCCESS;
}
