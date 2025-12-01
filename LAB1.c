#include <stdio.h>
#include <ctype.h>
#include <string.h>

char str[200];
int i = 0;

int id() {
    if (!isalpha(str[i]) && str[i] != '_') return 0;
    i++;
    while (isalnum(str[i]) || str[i] == '_') i++;
    return 1;
}

int L() {
    if (!id()) return 0;
    if (str[i] == ',') {
        i++;
        return L();
    }
    return 1;
}

int main() {
    printf("Enter string: ");
    fgets(str, 200, stdin);

    if (L() && str[i]=='\0' || str[i]=='\n')
        printf("Valid\n");
    else
        printf("Invalid\n");
}

