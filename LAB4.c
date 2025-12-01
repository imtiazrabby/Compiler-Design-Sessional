#include <stdio.h>

char s[200];
int i=0;

int S() {
    if (s[i]=='a') {
        i++;
        if (S()) {
            if (s[i]=='b') {
                i++;
                return 1;
            }
            return 0;
        }
        if (s[i]=='b') { i++; return 1; }
        return 0;
    }
    return 0;
}

int main() {
    printf("Enter string: ");
    fgets(s,200,stdin);

    if (S() && (s[i]=='\n' || s[i]=='\0'))
        printf("Valid a^n b^n\n");
    else
        printf("Invalid\n");
}

