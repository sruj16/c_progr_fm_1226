#include <stdio.h>
#include <string.h>

void compress(const char *s)
{
    if (*s == '\0')    
        return;

    int count = 1;
    while (s[count] == s[0])    
        count++;

    printf("%c%d", s[0], count);
    compress(s + count);        
}

int main(void)
{
    char str[100];

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
    {
        printf("Invalid input.\n");
        return 1;
    }
    str[strcspn(str, "\n")] = '\0';

    printf("Compressed: ");
    compress(str);
    printf("\n");

    return 0;
}