#include <iostream>

int main() {
    int a, b;
    std::cin >> a >> b;

    int c, d;
    std::cin >> c >> d;

    int t;
    std::cin >> t;

    if (t >= abs(c - a) + abs(d - b) && (t - (abs(c - a) + abs(d - b))) % 2 == 0) {
        std::cout << "Y\n";
    } else {
        std::cout << "N\n";
    }

    return 0;
}
