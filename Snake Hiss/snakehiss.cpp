#include <iostream>

int main() {
    int n;
    std::cin >> n;

    std::cout << "Hi";

    for (int i = 0; i < n + 1; i++) {
        std::cout << "s";
    }

    std::cout << "!\n";

    return 0;
}
