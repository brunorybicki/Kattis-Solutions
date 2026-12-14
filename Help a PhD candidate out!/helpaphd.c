#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char problem[30];
        scanf("%s", problem);

        if (strcmp(problem, "P=NP") == 0) {
            printf("skipped\n");
        } else {
            int a, b;
            sscanf(problem, "%d+%d", &a, &b);

            printf("%d\n", a + b);
        }
    }

    return 0;
}
