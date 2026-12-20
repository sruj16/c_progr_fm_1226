#include <stdio.h>
#include <string.h>

int main() 
{
    char password[] = "password";
    char guess[50];

    for (int i = 1; i <= 3; i++) 
    {
        printf("Attempt %d: ", i);
        scanf("%49s", &guess);

        if (strcmp(guess, password) == 0) 
        {
            printf("Login successful.\n");
            return 0;
        }
    }

    printf("Account locked.\n");
    return 0;
}