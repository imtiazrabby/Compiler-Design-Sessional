#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    printf("Enter string: ");
    scanf("%s", s);

    int q0=1, q1=0;

    for (int i=0; s[i]; i++) {
        char c=s[i];

        int new_q0=0, new_q1=0;

        if (q0 && c=='a') new_q1=1;
        if (q1 && (c=='b' || c=='c')) new_q1=1;

        q0=new_q0;
        q1=new_q1;
    }

    if (q1) printf("Accepted\n");
    else    printf("Rejected\n");
}

