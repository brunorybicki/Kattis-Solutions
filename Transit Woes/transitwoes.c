#include <stdio.h>

int main() {
    int s, t, n;
    scanf("%d %d %d", &s, &t, &n);

    int d[21];
    
    for (int i = 0; i <= n; i++) {
        scanf("%d", &d[i]);
    }
    
    int b[20];
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }
    
    int c[20];
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &c[i]);
    }

    int time = s + d[0];
    
    for (int i = 0; i < n; i++) {
        if (time % c[i] != 0) {
            time += c[i] - time % c[i];
        }
        
        time += b[i] + d[i + 1];
    }

    if (time <= t) {
        printf("yes\n");
    } else {
        printf("no\n");
    }

    return 0;
}
