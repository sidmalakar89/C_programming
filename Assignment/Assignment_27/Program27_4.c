#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CheckVowel
//    Description   : Accepts a string from the user and checks whether it contains at least one vowel or not.
//
//    Input         : str
//
//    Output        : Input "marvellous" -> TRUE
//                    Input "Demo" -> TRUE
//                    Input "xyz" -> FALSE
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

bool CheckVowel(char *str)
{
    while(*str != '\0')
    {
        if((*str == 'a') || (*str == 'e') || (*str == 'i') || (*str == 'o') || (*str == 'u') || (*str == 'A') || (*str == 'E') || (*str == 'I') || (*str == 'O') || (*str =='U'))
        {
            return true;
        }

        else
        {
            str++;
        }
    }

    return false;
}

int main()
{       
    char arr[20];
    bool bRet = false;

    printf("Enter the String \n");
    scanf("%[^'\n']s", arr);

    bRet = CheckVowel(arr);

    if(bRet == true)
    {
        printf("Above String Contains Vowels \n");
    }

    else
    {
        printf("There is no vowel in the above string \n");
    }

    return EXIT_SUCCESS;
}
