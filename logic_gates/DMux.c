#include <stdio.h>

// Convert number into 2-bit binary (in, sel)
void printBinary(int n)
{
    int i;

    for (i = 1; i >= 0; i--)
        printf("%d  ", (n >> i) & 1);
}

// Generate all possible combinations
void generateTruthTable()
{
    int i, a, b;

    for (i = 0; i < 4; i++)
    {
        // a = in.sel', b = in.sel
        a = ((i >> 1) & 1) && !(i & 1);
        b = ((i >> 1) & 1) && (i & 1);

        printBinary(i);
        printf(" | %d %d\n", a, b);
    }
}

int main()
{
    printf("in sel | a b\n");
    printf("------------\n");

    generateTruthTable();

    return 0;
}
