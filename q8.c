#include <stdio.h>

/* a and b are locker numbers (addresses) */
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() 
{
    int n;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) 
    {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[n];
    int *p;

    printf("Enter %d integers: ", n);
    for (p = arr; p < arr + n; p++)
        scanf("%d", p);

   
    for (p = arr; p + 1 < arr + n; p += 2)
        swap(p, p + 1);

    printf("After swapping: ");
    for (p = arr; p < arr + n; p++)
        printf("%d ", *p);
    printf("\n");

    return 0;
}