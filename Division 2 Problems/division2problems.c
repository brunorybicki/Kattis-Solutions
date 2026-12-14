#include <stdio.h>
#include <string.h>

int main() {
    int p, n;
    scanf("%d %d", &p, &n);

    char bad[n][21];

    for (int i = 0; i < n; i++) {
        scanf("%s", bad[i]);
    }

    int printed = 0;

    for (int i = 1; i <= p; i++) {
        int j;
        scanf("%d", &j);

        int safe = 1;

        for (int k = 0; k < j; k++) {
            char judge[21];
            scanf("%s", judge);

            for (int l = 0; l < n; l++) {
                if (strcmp(judge, bad[l]) == 0) {
                    safe = 0;
                }
            }
        }

        if (safe) {
            if (printed > 0) {
                printf(" ");
            }

            printf("%d", i);
            printed++;
        }
    }

    printf("\n");

    return 0;
}
