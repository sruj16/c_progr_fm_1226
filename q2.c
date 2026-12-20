#include <stdio.h>
#include <math.h>

int main ()
{
    int seconds,hours,minutes;
    int remainseconds;

    printf("Enter the number of seconds: ");
    scanf("%d", &seconds);
    if (seconds < 0) 
    {
        printf("Invalid size.\n");
        return 1;
    }

   

   { hours = seconds / 3600;
    minutes = (seconds % 3600) / 60;
    remainseconds = seconds % 60;

    printf("Converted time: %d hours, %d minutes, %d seconds\n", hours, minutes, remainseconds);

   }

    return 0;
}