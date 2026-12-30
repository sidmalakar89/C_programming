#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : DisplayConvert
//    Description   : Accepts a character from the user and converts lowercase characters into uppercase and
//                    uppercase characters into lowercase. Displays other characters as they are.
//
//    Input         : ch
//
//    Output        : Input 'Q' -> q
//                    Input 'm' -> M
//                    Input '4' -> 4
//                    Input '%' -> %
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplayConvert(char ch)
{
    if((ch >= 65) && (ch <= 90))
    {
        ch = ch + 32;
        printf("%c", ch);
    }

    else if((ch >= 97) && (ch <= 122))
    {
        ch = ch - 32;

        printf("%c", ch);
    }

    else if((ch >= 33) && (ch <= 64))
    {
        printf("%c", ch);
    }

    printf("\n");
}

int main()
{
    char cValue = '\0';

    printf("Enter the character\n");
    scanf("%c", &cValue);

    DisplayConvert(cValue);

    return EXIT_SUCCESS;
}
