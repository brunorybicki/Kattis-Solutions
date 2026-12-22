#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int food[366] = {0};

    for (int i = 0; i < n; i++) {
        int s, t;
        scanf("%d %d", &s, &t);

        for (int day = s; day <= t; day++) {
            food[day] = 1;
        }
    }

    int days = 0;

    for (int day = 1; day <= 365; day++) {
        days += food[day];
    }

    printf("%d\n", days);

    return 0;
}
