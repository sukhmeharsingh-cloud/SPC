#include <stdio.h>
int extVar = 50; // global variable accessed via extern
void demoStatic()
{
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}
int main()
{
    auto int a = 10;
    register int r = 20;
    extern int extVar;
    printf("Auto variable a = %d\n", a);
    printf("Register variable r = %d\n", r);
    printf("Extern variable extVar = %d\n\n", extVar);
    demoStatic();
    demoStatic();
    demoStatic();
    return 0;
}
