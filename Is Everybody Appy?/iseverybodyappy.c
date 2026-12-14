#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);

    char selected[n][1005];

    for (int i = 0; i < n; i++) {
        int m;
        scanf("%d", &m);

        int chosen = 0;

        for (int j = 0; j < m; j++) {
            char app[1005];
            scanf("%s", app);

            int taken = 0;

            for (int k = 0; k < i; k++) {
                if (strcmp(app, selected[k]) == 0) {
                    taken = 1;
                }
            }

            if (!chosen && !taken) {
                strcpy(selected[i], app);
                chosen = 1;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }

        printf("%s", selected[i]);
    }

    printf("\n");

    return 0;
}
