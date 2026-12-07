#include <stdio.h>

double calculateArea(double radius);
double calculateCircumference(double radius);

int main()
{
    double radius, area, circumference;

    printf("Enter radius: ");
    scanf("%lf", &radius);

    area = calculateArea(radius);
    circumference = calculateCircumference(radius);

    printf("Area: %.2f\n", area);
    printf("Circumference: %.2f\n", circumference);

    return 0;
}

double calculateArea(double radius)
{
    return 3.14159 * radius * radius;
}

double calculateCircumference(double radius)
{
    return 2 * 3.14159 * radius;
}