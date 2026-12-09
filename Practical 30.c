#include <stdio.h>
#include <string.h>
int main()
{
    char s1[100], s2[100], temp[100];
    int choice;
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);
    printf("\n1. strlen\n2. strcpy\n3. strcat\n4. strcmp\n5. strrev\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice)
    {
        case 1:
            printf("Length of s1 = %lu, Length of s2 = %lu\n", strlen(s1), strlen(s2));
            break;
        case 2:
            strcpy(temp, s1);
            printf("Copied s1 into temp: %s\n", temp);
            break;
        case 3:
            strcpy(temp, s1);
            strcat(temp, s2);
            printf("Concatenated string: %s\n", temp);
            break;
        case 4:
            if (strcmp(s1, s2) == 0)
                printf("Strings are equal\n");
            else
                printf("Strings are not equal\n");
            break;
        case 5:
            strcpy(temp, s1);
            printf("Reversed s1: %s\n", strrev(temp));
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
