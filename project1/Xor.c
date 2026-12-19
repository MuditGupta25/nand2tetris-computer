#include <stdio.h>

// Convert number into 2-bit binary
void printBinary(int n)
{
    int i;

    for (i = 1; i >= 0; i--)
        printf("%d ", (n >> i) & 1);
}

// Generate all possible combinations
void generateTruthTable()
{
    int i, out;

    for (i = 0; i < 4; i++)
    {
        // out = a.b' + a'.b
        out = (((i >> 1) & 1) && !(i & 1))
           || (!((i >> 1) & 1) && (i & 1));

        printBinary(i);
        printf("| %d\n", out);
    }
}

int main()
{
    printf("a b | out\n");
    printf("---------\n");

    generateTruthTable();

    return 0;
}
