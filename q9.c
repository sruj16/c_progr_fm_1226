#include <stdio.h>

int main()
{
    int a[4][4];
    int sum = 0, n1 = 0, n2 = 0;


    printf("Enter 16 elements:\n");

    for (int i=0; i<4; i++)
    {
        for (int j=0; j<4; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matrix:\n");

    for (int i=0; i<4; i++)
    {
        for (int j=0; j<4; j++)
        {
            printf("%d ", a[i][j]);

            sum=sum+a[i][j];

            if (i==j)
                n1=n1+a[i][j];


            if (i+j==3)
                n2=n2+a[i][j];
        }

        printf("\n");
    }

    int diagsum=n1+n2;

    printf("Sum of all elements = %d\n", sum);
    printf("First diagonal sum = %d\n", n1);
    printf("Second diagonal sum = %d\n", n2);
    printf("Sum of both diagonals = %d\n", diagsum);

    return 0;
}