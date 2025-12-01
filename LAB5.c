#include <stdio.h>

int main() {
    char s[200];
    printf("Input binary string: ");
    scanf("%s", s);

    int len=0;
    while(s[len]) len++;

    if (len>=2 && s[len-2]=='0' && s[len-1]=='1')
        printf("Accepted\n");
    else
        printf("Rejected\n");
}

