#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    double previousT, previousV;
    scanf("%lf %lf", &previousT, &previousV);

    double area = 0;

    for (int i = 1; i < n; i++) {
        double t, v;
        scanf("%lf %lf", &t, &v);

        area += (t - previousT) * (v + previousV) / 2;
        previousT = t;
        previousV = v;
    }

    printf("%.10f\n", area / 1000);

    return 0;
}
