#include <stdio.h>
#include <string.h>

int main()
{
    char password[50];
    char guess[50];

    printf("Set your password: ");
    if (scanf("%49s", password) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\nPassword saved. Please log in.\n");

    for (int i = 1; i <= 3; i++)
    {
        printf("Attempt %d: ", i);
        if (scanf("%49s", guess) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        if (strcmp(guess, password) == 0)
        {
            printf("Login successful.\n");
            return 0;
        }

        printf("Incorrect password. %d attempt(s) left.\n", 3 - i);
    }

    printf("Account locked.\n");
    return 1;
}