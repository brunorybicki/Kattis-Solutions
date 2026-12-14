#include <stdio.h>

int main() {
    int s, v1, v2;
    scanf("%d %d %d", &s, &v1, &v2);

    for (int i = s / v1; i >= 0; i--) {
        if ((s - (i * v1)) % v2 == 0) {
            printf("%d %d\n", i, (s - (i * v1)) / v2);

            return 0;
        }
    }

    printf("Impossible\n");

    return 0;
}
