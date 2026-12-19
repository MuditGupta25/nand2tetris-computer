#include <stdio.h>

// Convert number into 3-bit binary (a, b, sel)
void printBinary(int n)
{
    int i;

    for (i = 2; i >= 0; i--)
        printf("%d ", (n >> i) & 1);
}

// Generate all possible combinations
void generateTruthTable()
{
    int i, out;

    for (i = 0; i < 8; i++)
    {
        // out = a.sel' + b.sel
        out = (((i >> 2) & 1) && !(i & 1))
           || (((i >> 1) & 1) && (i & 1));

        printBinary(i);
        printf("  | %d\n", out);
    }
}

int main()
{
    printf("a b sel | out\n");
    printf("-------------\n");

    generateTruthTable();

    return 0;
}
