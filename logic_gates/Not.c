#include <stdio.h>

// Convert number into 1-bit binary
void printBinary(int n)
{
    int i;

    for (i = 0; i >= 0; i--)
        printf("%d ", (n >> i) & 1);
}

// Generate all possible combinations
void generateTruthTable()
{
    int i, out;

    for (i = 0; i < 2; i++)
    {
        // out = in'
        out = !(i & 1);

        printBinary(i);
        printf(" | %d\n", out);
    }
}

int main()
{
    printf("in | out\n");
    printf("--------\n");

    generateTruthTable();

    return 0;
}
