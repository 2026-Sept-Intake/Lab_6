#include<stdio.h>
#include<math.h>

void instruct(void);
int binToDec(int bin1,int bin2,int bin3);

int main(void)
{
	int bin1,bin2,bin3,decimal;
	instruct();
	printf("Enter bin1(0 or 1): ");
	scanf("%d", &bin1);
	printf("Enter bin2(0 or 1): ");
	scanf("%d", &bin2);
	printf("Enter bin3(0 or 1): ");
	scanf("%d", &bin3);
	if((bin1 != 0 && bin1 != 1)||(bin2 != 0 && bin2 != 1)||(bin3 != 0 && bin3 != 1))
	{
		printf("Invalid input! Please enter only 0 or 1.\n");
		return 1;
	}
	decimal = binToDec(bin1,bin2,bin3);
	printf("Output: %d\n",decimal);
	return 0;
}
void instruct(void)
{
	printf("Binary To Decimal Converter.\n ");
	printf("This program takes three binary digits(0 or 1) and converts them in to a decimal number.\n\n");
}
int binToDec(int bin1,int bin2,int bin3)
{
	int dec;
	dec = (bin3*pow(2,2))+(bin2*pow(2,1))+(bin1*pow(2,0));
	return dec;
}



