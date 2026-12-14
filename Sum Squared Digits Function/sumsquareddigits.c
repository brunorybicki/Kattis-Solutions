#include <stdio.h>

int main() {
    int p;
    scanf("%d", &p);

    for (int i = 0; i < p; i++) {
        int k, b;
        long long n;
        scanf("%d %d %lld", &k, &b, &n);

        long long sum = 0;

        while (n > 0) {
            long long digit = n % b;

            sum += digit * digit;
            n /= b;
        }

        printf("%d %lld\n", k, sum);
    }

    return 0;
}
