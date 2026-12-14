#include <iostream>
#include <string>
#include <vector>

int main() {
    int n;
    std::cin >> n;

    std::vector<std::string> selected(n);

    for (int i = 0; i < n; i++) {
        int m;
        std::cin >> m;

        bool chosen = false;

        for (int j = 0; j < m; j++) {
            std::string app;
            std::cin >> app;

            bool taken = false;

            for (int k = 0; k < i; k++) {
                if (app == selected[k]) {
                    taken = true;
                }
            }

            if (!chosen && !taken) {
                selected[i] = app;
                chosen = true;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            std::cout << " ";
        }

        std::cout << selected[i];
    }

    std::cout << "\n";

    return 0;
}
