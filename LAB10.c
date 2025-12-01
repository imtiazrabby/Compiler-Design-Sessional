#include <stdio.h>

int main() {
    int c, d;
    while ((c=getchar()) != EOF) {
        if (c=='/') {
            d=getchar();
            if (d=='/') {
                while ((c=getchar())!='\n' && c!=EOF);
            }
            else if (d=='*') {
                while (1) {
                    c=getchar();
                    if (c==EOF) break;
                    if (c=='*' && (d=getchar())=='/') break;
                }
            }
            else {
                putchar(c);
                putchar(d);
            }
        }
        else putchar(c);
    }
}

