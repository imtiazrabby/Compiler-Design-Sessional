#include <stdio.h>
#include <ctype.h>

int main() {
    char s[300];
    printf("Enter a line: ");
    fgets(s,300,stdin);

    int i=0;
    while (s[i]) {
        if (isspace(s[i])) { i++; continue; }

        if (isalpha(s[i]) || s[i]=='_') {
            int start=i;
            i++;
            while (isalnum(s[i]) || s[i]=='_') i++;
            printf("IDENTIFIER: %.*s\n", i-start, s+start);
        }
        else if (isdigit(s[i])) {
            int start=i;
            i++;
            while (isdigit(s[i])) i++;
            printf("NUMBER: %.*s\n", i-start, s+start);
        }
        else {
            printf("SYMBOL: %c\n", s[i]);
            i++;
        }
    }
}

