#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CountSmall
//    Description   : Accepts a string from the user and counts the number of lowercase characters present in it.
//
//    Input         : str
//
//    Output        : Input "Marvellous" -> 9
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int CountSmall(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if((*str >= 97) && (*str <= 122))
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter the string \n");
    scanf("%[^'\n']s", arr);

    iRet = CountSmall(arr);

    printf("Number of Small letters in the string are : %d\n", iRet);

    return EXIT_SUCCESS;
}
