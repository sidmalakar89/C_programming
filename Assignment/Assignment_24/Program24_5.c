#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : StringReverse
//    Description   : Accepts a string from the user and reverses the string in place.
//
//    Input         : str
//
//    Output        : Input "abcd" -> dcba
//                    Input "abba" -> abba
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void StringReverse(char *str)
{
    int iCnt = 0;

    char *First = str;
    while(*str != '\0')
    {
        str++;
        iCnt++;
    }

    char *Last = First + iCnt - 1;

    while(First < Last)
    {
        char temp = *First;
        *First = *Last;
        *Last = temp;

        First++;
        Last--;
    }
}

int main()
{
    char arr[20];

    printf("Enter String :\n");
    scanf("%[^'\n']s", arr);

    StringReverse(arr);

    printf("Reversed string is: %s\n", arr);

    return EXIT_SUCCESS;
}