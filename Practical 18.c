#include <stdio.h>
int main()
{
    int i, a = 0, b = 1, c, n, sum = 0;
    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
    // (b) Sum of even numbers till N
    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
    {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);
    // (c) Use of continue, break and goto in a loop
    printf("\n(c) Loop demonstrating continue, break and goto:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue; // skips 3
        if (i == 7)
            break; // stops loop at 7
        printf("%d ", i);
    }
    printf("\n");
    i = 1;
start_loop:
    if (i <= 3)
    {
        printf("goto iteration %d\n", i);
        i++;
        goto start_loop;
    }
    return 0;
}
