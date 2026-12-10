#include<stdio.h>
#include<math.h>

void instruct(void);
double calculateDiscriminant(int a,int b,int c);
void calculateRoots(int a,int b,int c,double discriminant);

int main(void)
{
	int a,b,c;
	double discriminant;
	instruct();
	printf("Enter coefficient a: ");
	scanf("%d", &a);
	printf("Enter coefficient b: ");
	scanf("%d", &b);
	printf("Enter coefficient c: ");
	scanf("%d", &c);
	discriminant = calculateDiscriminant(a,b,c);
	if(discriminant < 0)
	{
		printf("The equation has no real roots.\n");
	}
	else
	{
		calculateRoots(a,b,c,discriminant);
	}
	return 0;
}
void instruct(void)
{
	printf("Quadratic Equation Solver.\n");
	printf("This program solves quadratic equations of the form a*pow(x,2) + b*x + c = 0.\n\n");
}
double calculateDiscriminant(int a,int b,int c)
{
	double discriminant;
	discriminant = pow(b,2) - (4*a*c);
	return discriminant;
}
void calculateRoots(int a,int b,int c,double discriminant)
{
	double root1,root2;
	root1 = (-b + sqrt(discriminant))/(2 * a);
	root2 = (-b - sqrt(discriminant))/(2 * a);
	printf("Output: %.3lf and %.3lf\n", root1,root2);
}

