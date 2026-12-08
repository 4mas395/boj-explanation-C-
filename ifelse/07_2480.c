#include <stdio.h>

int main(void) {
    int a, b, c;
    int cs = 0;
    int incs;
    int total = 0;

    scanf("%d %d %d",&a,&b,&c);

    if (a == b && a == c) {
        cs = 1;
    } else if ((a == b && b != c) || (a == c && a != b) || (b == c && b != a)) {
        cs = 2;
        if (a == b) {
            incs = c;
        }
        if (b == c) {
            incs = a;
        }
        if (a == c) {
            incs = b;
        }
    } else {
        cs = 3;
        if (a > b && a > c) {
            incs = a;
        } else if (b > c && b > a) {
            incs = b;
        } else {
            incs = c;
        }
    }

    switch (cs) {
        case 1:
            total = 10000 + (a * 1000);
            break;
        case 2:
            total = 1000 + incs * 100;
            break;
        case 3:
            total = incs * 100;
            break;
    }

    printf("%d",total);

    return 0;
}