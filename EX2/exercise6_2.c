#include <stdio.h>
#include <math.h>

void instruct(void)
{
    printf("Quadratic Equation Solver\n");
    printf("Enter coefficients a, b and c.\n");
}

double calculateDiscriminant(double a, double b, double c)
{
    return b * b - 4 * a * c;
}

void calculateRoots(double a, double b, double c,
                    double d, double *x1, double *x2)
{
    *x1 = (-b + sqrt(d)) / (2 * a);
    *x2 = (-b - sqrt(d)) / (2 * a);
}

int main(void)
{
    double a, b, c, d, x1, x2;

    instruct();

    printf("Enter a, b, c: ");

    if (scanf("%lf %lf %lf", &a, &b, &c) != 3)
    {
        printf("Invalid input!\n");
        return 1;
    }

    if (a == 0)
    {
        printf("Invalid quadratic equation!\n");
        return 1;
    }

    d = calculateDiscriminant(a, b, c);

    if (d < 0)
    {
        printf("No real roots.\n");
    }
    else
    {
        calculateRoots(a, b, c, d, &x1, &x2);

        printf("Root 1 = %.3f\n", x1);
        printf("Root 2 = %.3f\n", x2);
    }

    return 0;
}
