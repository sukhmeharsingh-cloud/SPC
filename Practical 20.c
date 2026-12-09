#include <stdio.h>
long long factorial(int n)
{
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++)
        fact *= i;
    return fact;
}
int checkPrime(int n)
{
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int num, x, y;
    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &num);
    printf("Factorial of %d = %lld\n", num, factorial(num));
    if (checkPrime(num))
        printf("%d is a prime number\n", num);
    else
        printf("%d is not a prime number\n", num);
    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}
