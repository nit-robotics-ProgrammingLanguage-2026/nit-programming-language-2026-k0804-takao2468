#include <stdio.h>

/* 2進数のビット列を逆順に変換する */
void reverse_bits(int *inputValue, int *resultValue)
{
    int work = *inputValue;
    int reversed = 0;

    while (work > 0)
    {
        reversed = (reversed << 1) | (work & 1);
        work >>= 1;
    }

    *resultValue = reversed;
}

int main(void)
{
    int inputNumber;
    int reversedNumber;

    scanf("%d", &inputNumber);

    if (inputNumber <= 0)
    {
        printf("NG");
        return 0;
    }

    reverse_bits(&inputNumber, &reversedNumber);

    printf("%d,%d", inputNumber, reversedNumber);

    return 0;
}