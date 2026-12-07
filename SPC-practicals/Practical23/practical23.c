
#include <stdio.h>

int main()
{
    // PART 1: Declare variables and accept array elements

    int n, i, j, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // PART 2: Find duplicate elements

    printf("\nDuplicate elements are: ");

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    // PART 3: Display result

    if(found == 0)
    {
        printf("No duplicate elements found.");
    }

    return 0;
}
