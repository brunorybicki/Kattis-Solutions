#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        int k;
        char n[20];
        scanf("%d %s", &k, n);

        for (int j = 0; n[j] != '\0'; j++) {
            printf("%d", ((n[j] - '0') + k) % 10);
        }

        printf("\n");
    }

    return 0;
}
