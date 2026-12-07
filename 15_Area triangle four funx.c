//area of a triangle by implementing the following four methods
#include <stdio.h>

// a) No Arguments, No Return Value
void area1()
{
    float b, h;
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    printf("Area = %.2f\n", 0.5 * b * h);
}

// b) Arguments, No Return Value
void area2(float b, float h)
{
    printf("Area = %.2f\n", 0.5 * b * h);
}

// c) No Arguments, Returns a Value
float area3()
{
    float b, h;
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    return 0.5 * b * h;
}

// d) Arguments, Returns a Value
float area4(float b, float h)
{
    return 0.5 * b * h;
}

int main()
{
    float b, h, result;

    printf("a) No Arguments, No Return Value\n");
    area1();

    printf("\nb) Arguments, No Return Value\n");
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    area2(b, h);

    printf("\nc) No Arguments, Returns a Value\n");
    result = area3();
    printf("Area = %.2f\n", result);

    printf("\nd) Arguments, Returns a Value\n");
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    result = area4(b, h);
    printf("Area = %.2f\n", result);

    return 0;
}