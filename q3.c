#include <stdio.h>
#include <math.h>

int main ()
{
  
    int units;
    int bill = 0;

    printf("Enter total electricity units consumed: ");
    scanf("%d", &units);

    if (units < 0) 
    {
        printf("Units cannot be negative.\n");
        return 1;
    }

    if (units<=100) 
    {
        bill=units*5;
    } 
    else if (units<=300) 
    {
        bill=(100*5)+((units-100)*8);
    }
    else
    {
        bill=(100*5)+(200*8)+((units-300)*10);
    }

    printf("Total Electricity Bill: %d\n", bill);
    return 0;
} 
