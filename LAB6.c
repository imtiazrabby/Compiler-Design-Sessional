#include <stdio.h>

int main() {
    char s[200];
    printf("Enter binary string: ");
    scanf("%s", s);

    int state = 0;

    for (int i=0; s[i]; i++) {
        if (s[i]=='0') continue;
        else if (s[i]=='1') state = 1 - state;
        else { printf("Invalid symbol\n"); return 0; }
    }

    if (state==0) printf("Accepted\n");
    else printf("Rejected\n");
}


