#include <stdio.h>

int main()
{
    int a[10][10], b[10][10];
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r <= 0 || c <= 0 || r > 10 || c > 10)
{
    printf("Invalid dimensions.\n");
    return 1;
}

    printf("Enter matrix elements:\n");

    for (int i=0; i<r; i++)
    {
        for (int j=0; j<c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }



    
    for (int i=0; i<r; i++)
    {
        for (int j=0; j<c; j++)
        {
            b[j][r-1-i] = a[i][j];
        }
    }

    printf("Rotated matrix:\n");

    for (int i=0; i<c; i++)
    {
        for (int j=0; j<r; j++)
        {
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }

    return 0;
}