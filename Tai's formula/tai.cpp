#include <iomanip>
#include <iostream>

int main() {
    int n;
    std::cin >> n;

    double previousT, previousV;
    std::cin >> previousT >> previousV;

    double area = 0;

    for (int i = 1; i < n; i++) {
        double t, v;
        std::cin >> t >> v;

        area += (t - previousT) * (v + previousV) / 2;
        previousT = t;
        previousV = v;
    }

    std::cout << std::fixed << std::setprecision(10) << area / 1000 << "\n";

    return 0;
}
