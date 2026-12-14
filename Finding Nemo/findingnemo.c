#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        char name[11];
        scanf("%s", name);

        if (strcmp(name, "nemo") == 0) {
            printf("%d\n", i);

            return 0;
        }
    }

    printf("hittade inte nemo :(\n");

    return 0;
}
