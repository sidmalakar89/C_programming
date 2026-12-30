#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : DisplayASCII
//    Description   : Displays the ASCII table containing the symbol, decimal, hexadecimal and octal representation
//                    of every character from 0 to 255.
//
//    Input         : No input
//
//    Output        : Displays ASCII table with symbol, decimal, hexadecimal and octal representations
//                    of characters from 0 to 255.
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplayASCII()
{
    int iCnt = 0;
    char ch = '\0';
    int iDec = 0;
    int iHex = 0;
    int iOct = 0;

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        if((iCnt >= 32) && (iCnt <= 126))
        {
            printf("%c\t", iCnt);
        }

        else if((iCnt >= 0) && (iCnt <= 31))
        {
            printf("CTRL\t");
        }

        else if(iCnt == 127)
        {
            printf("DEL\t");
        }

        else
        {
            printf("%c\t", iCnt);
        }

        printf("%d\t", iCnt);
        printf("%X\t", iCnt);
        printf("%o\t", iCnt);
    }

    printf("\n");
}

int main()
{
    DisplayASCII();
    
    return EXIT_SUCCESS;
}
