#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int minimum, day = 0;
    scanf("%d", &minimum);

    for (int i = 1; i < n; i++) {
        int junk;
        scanf("%d", &junk);

        if (junk < minimum) {
            minimum = junk;
            day = i;
        }
    }

    printf("%d\n", day);

    return 0;
}
