#include <stdio.h>

#pragma pack(1)
struct Demo
{
    int i = 21; // error when we add int i= 'A' to show that error that can't be initialized in structure declaration. if we remove that (=) the we run the code without any error
    char ch = 'A';
    float f = 90.99f;   // This program is also for demonstrating the direct and indirect accessing of structure members using structure pointer. and we add int i= 'A' to show that error that can't be initialized in structure declaration. if we remove that (=) the we run the code without any error 

};

int main()
{
    struct Demo dobj1;
    struct Demo dobj2;

    struct Demo *dp = NULL;

    dp = &dobj2;

    // direct accessing operator
    dobj1.i = 11;
    dobj1.ch = 'A';
    dobj1.f = 90.99f;

     // indirect accessing operator -> i.e arrow

    dp -> i = 21;
    dp -> ch = 'B';
    dp -> f = 91.99f;

    printf("%d\n", dobj1.i);
    printf("%d\n", dp -> i);
    printf("%c\n", dobj1.ch);
    printf("%c\n", dp -> ch);
    printf("%f\n", dobj1.f);
    printf("%f\n", dp -> f);

    return 0;
}