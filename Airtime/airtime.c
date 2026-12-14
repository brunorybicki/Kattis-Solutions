#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n];

    scanf("%d", &a[0]);
    scanf("%d", &a[1]);

    int airtime = 0;

    for (int i = 2; i < n; ++i) {
        scanf("%d", &a[i]);

        if (a[i - 1] - a[i - 2] > a[i] - a[i - 1]) {
            airtime++;
        }
    }

    printf("%d\n", airtime);

    return 0;
}
