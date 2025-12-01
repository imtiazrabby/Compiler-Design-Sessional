#include <stdio.h>
#include <ctype.h>

char s[200];
int i=0;

int E(); int Ep(); int T(); int Tp(); int F();

int id() {
    if (!isalpha(s[i]) && !isdigit(s[i])) return 0;
    while (isalnum(s[i])) i++;
    return 1;
}

int F() {
    if (s[i]=='(') {
        i++;
        if (!E()) return 0;
        if (s[i]==')') { i++; return 1; }
        return 0;
    }
    return id();
}

int Tp() {
    if (s[i]=='*' || s[i]=='/') {
        i++;
        if (!F()) return 0;
        return Tp();
    }
    return 1;
}

int T() {
    if (!F()) return 0;
    return Tp();
}

int Ep() {
    if (s[i]=='+' || s[i]=='-') {
        i++;
        if (!T()) return 0;
        return Ep();
    }
    return 1;
}

int E() {
    if (!T()) return 0;
    return Ep();
}

int main() {
    printf("Enter expression: ");
    fgets(s,200,stdin);

    if (E() && (s[i]=='\n' || s[i]=='\0'))
        printf("Valid\n");
    else
        printf("Invalid\n");
}

