#include <stdio.h>

int main() {
    int m, d;
    scanf("%d %d", &m, &d);

    printf("%d\n", (d + m - 1) / m);

    return 0;
}
