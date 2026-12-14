#include <iostream>

int main() {
    int x, y;
    std::cin >> x >> y;

    if (y % 2 == 0) {
        std::cout << "possible\n";
    } else {
        std::cout << "impossible\n";
    }

    return 0;
}
