#include <stdio.h>
#include <string.h>

int main() {
    int l, x;
    scanf("%d %d", &l, &x);

    int people = 0, denied = 0;

    for (int i = 0; i < x; i++) {
        char event[10];
        int p;
        scanf("%s %d", event, &p);

        if (strcmp(event, "enter") == 0) {
            if (people + p > l) {
                denied++;
            } else {
                people += p;
            }
        } else {
            people -= p;
        }
    }

    printf("%d\n", denied);

    return 0;
}
