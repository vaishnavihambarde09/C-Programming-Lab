// Topic: Demonstrate the Use of Union with Integer, Float and Character Data Types

#include <stdio.h>

union Data
{
    int i;
    float f;
    char c;
};

int main()
{
    union Data d;

    d.i = 10;
    printf("Integer = %d\n", d.i);

    d.f = 5.5;
    printf("Float = %.2f\n", d.f);

    d.c = 'A';
    printf("Character = %c\n", d.c);

    printf("Size of Union = %zu bytes\n", sizeof(d));

    return 0;
}