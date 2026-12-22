#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    double a, b, c, d;
    std::cin >> a >> b >> c >> d;

    double s = (a + b + c + d) / 2;
    double area = std::sqrt((s - a) * (s - b) * (s - c) * (s - d));

    std::cout << std::fixed << std::setprecision(10) << area << "\n";

    return 0;
}
