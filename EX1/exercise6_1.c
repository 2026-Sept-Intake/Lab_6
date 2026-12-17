#include <stdio.h>

void instruct(void)
{
    printf("Binary to Decimal Converter\n");
    printf("Enter three binary digits (0 or 1).\n");
}

int convertDecimal(int bin1, int bin2, int bin3)
{
    return bin3 * 4 + bin2 * 2 + bin1;
}

int main(void)
{
    int bin1, bin2, bin3, dec;

    instruct();

    printf("Enter bin1, bin2, bin3: ");
    scanf("%d %d %d", &bin1, &bin2, &bin3);

    if ((bin1 != 0 && bin1 != 1) ||
        (bin2 != 0 && bin2 != 1) ||
        (bin3 != 0 && bin3 != 1))
    {
        printf("Invalid input!\n");
        return 1;
    }

    dec = convertDecimal(bin1, bin2, bin3);

    printf("Decimal value = %d\n", dec);

    return 0;
}
