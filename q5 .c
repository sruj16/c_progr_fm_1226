#include <stdio.h>
#define max 100

int main()
{
     int arr[max];
    int n, j;

    printf("Enter number of elements (max %d): ", max);
    if (scanf("%d", &n) != 1 || n <= 0 || n > max)
    {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                break;
            }
        }

        if (i == j)
        {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}