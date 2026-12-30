#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : Display
//    Description   : Accepts a character from the user. If the character is capital, displays all characters
//                    from the input character to Z. If the character is small, displays all characters in
//                    reverse order from the input character to a. In other cases, returns directly.
//
//    Input         : ch
//
//    Output        : Input 'Q' -> Q R S T U V W X Y Z
//                    Input 'm' -> m l k j i h g f e d c b a
//                    Input '8' -> No output
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(char ch)
{
    int iCnt = 1;

    if((ch >= 65) && (ch <= 90))
    {
        for(iCnt = ch; iCnt <= 90; iCnt++)
        {
            printf("%c\t", ch);
            ch++;
        }
        printf("\n");
    }

    else if((ch >= 97) && (ch <= 122))
    {
        for(iCnt = ch; iCnt >= 97; iCnt--)
        {
            printf("%c\t", ch);
            ch--;
        }
        printf("\n");
    }

    else
    {
        return;
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the chacacter\n");
    scanf("%c", &cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}
