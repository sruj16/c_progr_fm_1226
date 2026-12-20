#include <math.h>
#include <stdio.h>


int main() 
{
    int a, b, c;
    int count=0;

  printf("Enter three integers: ");
    
  if (scanf("%d %d %d", &a, &b, &c) != 3) 
  {
        printf("Invalid input. Please enter three integers.\n");
        return 1; 
}
  

    int total = a + b + c;

    printf("\nSum: %d\n", total);

    if (total%2==0)
    { 
        printf("The number is even. \n");
    }
    else
    {
        printf("The number is odd. \n");
    }
    
    for (int i=1;i<=total;i++)
    {
        if (total%i==2)
        count++;

        else
        continue;
    }

    if (total <= 1) 
    {
        printf("The number is neither prime nor composite since it is equal to 1. \n");
    } 
    else if (count==2) 
    {
        printf("The number is prime. \n");
    } 
    else 
    {
        printf("The number is composite. \n");
    }

    return 0;
}