#include <stdio.h>

char s[200];
int i=0;

int S() {
    if (s[i]=='(') {
        i++;
        if(!S()) return 0;
        if (s[i]==')') {
            i++;
            return S();
        }
        return 0;
    }
    return 1;
}

int main() {
    printf("Enter parentheses: ");
    fgets(s,200,stdin);

    if (S() && (s[i]=='\n' || s[i]=='\0'))
        printf("Valid\n");
    else
        printf("Invalid\n");
}

