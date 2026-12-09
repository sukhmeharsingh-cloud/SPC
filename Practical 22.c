#include <stdio.h>
int main()
{
    int n, i, j;
    float marks[50], total = 0, avg, highest, lowest;
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks of %d students: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    avg = total / n;
    printf("Total Marks = %.2f\n", total);
    printf("Average Marks = %.2f\n", avg);
    printf("Highest Marks = %.2f\n", highest);
    printf("Lowest Marks = %.2f\n", lowest);

    // 2D Array Matrix Addition
    int r, c, A[10][10], B[10][10], Sum[10][10];
    printf("\nEnter rows and columns for matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &B[i][j]);
    printf("Sum of Matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%d ", Sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
