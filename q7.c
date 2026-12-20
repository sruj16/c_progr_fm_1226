#include <stdio.h>
#include <limits.h>

int main(void) {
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

    int largest = INT_MIN, second = INT_MIN;

    for (p = arr; p < arr + n; p++) {
        if (*p > largest) 
        {
            second = largest;
            largest = *p;
        } 
        else if (*p > second && *p != largest) 
        {
            second = *p;
        }
    }

    if (second == INT_MIN)
        printf("No second-largest element.\n");
    else
        printf("The second-largest element is %d\n", second);

    return 0;
}