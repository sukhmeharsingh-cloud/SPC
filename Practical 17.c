#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 6; i++)
    {
        for (j = 6; j >= 1; j--)
        {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
    return 0;
}
