#include <math.h>
#include <stdio.h>

int main() {
    double a, b, c, d;
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);

    double s = (a + b + c + d) / 2;
    double area = sqrt((s - a) * (s - b) * (s - c) * (s - d));

    printf("%.10f\n", area);

    return 0;
}
