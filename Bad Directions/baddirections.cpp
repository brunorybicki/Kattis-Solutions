#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;

    for (int i = 0; i < t; i++) {
        int k;
        std::string n;
        std::cin >> k >> n;

        for (int j = 0; j < n.size(); j++) {
            std::cout << ((n[j] - '0') + k) % 10;
        }

        std::cout << "\n";
    }

    return 0;
}
