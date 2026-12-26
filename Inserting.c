#include <stdio.h>

int main()
{
    int arr[100], n, i, pos, value;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter value to insert: ");
    scanf("%d", &value);

    printf("Enter insertion position: ");
    scanf("%d", &pos);

    if (n >= 100 || pos < 1 || pos > n + 1)
    {
        printf("Invalid insertion position or full array.");
        return 0;
    }

    for (i = n; i >= pos; i--)
        arr[i] = arr[i - 1];

    arr[pos - 1] = value;
    n++;

    printf("After insertion: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nEnter deletion position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n)
    {
        printf("Invalid deletion position.");
        return 0;
    }

    for (i = pos - 1; i < n - 1; i++)
        arr[i] = arr[i + 1];

    n--;

    printf("After deletion: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}