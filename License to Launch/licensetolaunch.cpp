#include <iostream>

int main() {
    int n;
    std::cin >> n;

    int minimum, day = 0;
    std::cin >> minimum;

    for (int i = 1; i < n; i++) {
        int junk;
        std::cin >> junk;

        if (junk < minimum) {
            minimum = junk;
            day = i;
        }
    }

    std::cout << day << "\n";

    return 0;
}
