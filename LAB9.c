#include <stdio.h>
#include <string.h>
#include <ctype.h>

char *keywords[] = {
    "int","if","else","for","while","return",
    "char","float","double","void", NULL
};

int is_keyword(char *w) {
    for(int i=0; keywords[i]; i++)
        if (strcmp(w,keywords[i])==0) return 1;
    return 0;
}

int is_identifier(char *w) {
    if (!isalpha(w[0]) && w[0]!='_') return 0;
    for (int i=1; w[i]; i++)
        if (!isalnum(w[i]) && w[i]!='_') return 0;
    return 1;
}

int main() {
    char w[200];
    while (scanf("%s", w)!=EOF) {
        if (is_keyword(w)) printf("%s -> KEYWORD\n", w);
        else if (is_identifier(w)) printf("%s -> IDENTIFIER\n", w);
        else printf("%s -> INVALID\n", w);
    }
}

