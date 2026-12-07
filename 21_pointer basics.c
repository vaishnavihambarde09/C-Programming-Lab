// Topic: Declare a Pointer, Initialize It with the Address of a Variable and Display Its Value and Address

#include <stdio.h>

int main()
{
    int a = 10;
    int *p;

    p = &a;

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void*)&a);

    printf("Value using pointer = %d\n", *p);
    printf("Address using pointer = %p\n", (void*)p);

    return 0;
}