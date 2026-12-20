#include <stdio.h>

void compress(const char *s) {
    if (*s == '\0') {      // base case: nothing left
        return;
    }

    int count = 1;
    while (s[count] == s[0]) {   // count the run of the first character
        count++;
    }

    printf("%c%d", s[0], count); // print e.g. "a3"
    compress(s + count);         // handle the rest of the string
}

int main(void) {
    compress("aaabbc");   // prints a3b2c1
    printf("\n");
    return 0;
}