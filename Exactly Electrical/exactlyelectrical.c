#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    int c, d;
    scanf("%d %d", &c, &d);

    int t;
    scanf("%d", &t);

    if (t >= abs(c - a) + abs(d - b) && (t - (abs(c - a) + abs(d - b))) % 2 == 0) {
        printf("Y\n");
    } else {
        printf("N\n");
    }

    return 0;
}
