#include <iostream>
#include <string>
#include <vector>

int main() {
    int p, n;
    std::cin >> p >> n;

    std::vector<std::string> bad(n);

    for (int i = 0; i < n; i++) {
        std::cin >> bad[i];
    }

    int printed = 0;

    for (int i = 1; i <= p; i++) {
        int j;
        std::cin >> j;

        bool safe = true;

        for (int k = 0; k < j; k++) {
            std::string judge;
            std::cin >> judge;

            for (int l = 0; l < n; l++) {
                if (judge == bad[l]) {
                    safe = false;
                }
            }
        }

        if (safe) {
            if (printed > 0) {
                std::cout << " ";
            }

            std::cout << i;
            printed++;
        }
    }

    std::cout << "\n";

    return 0;
}
