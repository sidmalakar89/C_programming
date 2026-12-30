#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : DisplayReverse
//    Description   : Accepts a string from the user and displays it in reverse order without modifying the
//                    original string.
//
//    Input         : str
//
//    Output        : Input "MarvellouS" -> SuollevraM
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DisplayReverse(char *str)
{
    int ilength = 0;  // Stores the length of the string
    char *start = str; // Points to the first character of the string
    char *End = NULL; // Points to the last character of the string
    char temp = '\0'; // Temporarily stores a character during swapping
    char *original = str; // Preserves the original starting address of the string

    while(*str != '\0')
    {
        ilength++;
        str++;
    }

    str--;  // Moves back to the last character of the string

    End = str;  // Stores the address of the last character

    while(start < End)
    {
        temp = *start;  // Stores the first character temporarily
        *start = *End;  // Copies the last character to the first position
        *End = temp; // Copies the first character to the last position

        start++;
        End--;
    }

    printf("Reversed string is: %s\n", original);

}

int main()
{
    char arr[20];

    printf("Enter the string \n");
    scanf("%[^'\n']s", arr);

    DisplayReverse(arr);

    return EXIT_SUCCESS;
}
