#include <stdio.h>

int main() {
    int w, n;
    scanf("%d %d", &w, &n);

    long long area = 0;

    for (int i = 0; i < n; i++) {
        int pieceWidth, pieceLength;
        scanf("%d %d", &pieceWidth, &pieceLength);

        area += (long long) pieceWidth * pieceLength;
    }

    printf("%lld\n", area / w);

    return 0;
}
