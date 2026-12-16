#include <stdio.h>

int digitSum(int n) {
    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }

    return sum;
}

int main() {
    int n;
    scanf("%d", &n);

    while (n % digitSum(n) != 0) {
        n++;
    }

    printf("%d\n", n);

    return 0;
}
