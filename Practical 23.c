#include <stdio.h>
int main()
{
    int arr[50], visited[50] = {0};
    int n, i, j, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            continue;
        int count = 1;
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1)
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
