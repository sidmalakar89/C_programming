#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : DisplayASCII
//    Description   : Accepts a character from the user and displays its ASCII value in decimal, octal and
//                    hexadecimal formats.
//
//    Input         : ch
//
//    Output        : Input 'A' -> Decimal       65
//                              Octal         0101
//                              Hexadecimal   0X41
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplayASCII(char ch)
{
    if(((ch >= 65) && (ch <= 90)) || ((ch >= 97) && (ch <= 122)))
    {
        printf("Decimal Number is : %d\n", ch);
        printf("Hexadecimal Number is : %X\n", ch);
        printf("Octal Number is : %o\n", ch);
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the Character\n");
    scanf("%c", &cValue);

    DisplayASCII(cValue);

    return EXIT_SUCCESS;
}
