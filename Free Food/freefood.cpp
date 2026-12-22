#include <iostream>

int main() {
    int n;
    std::cin >> n;

    int food[366] = {0};

    for (int i = 0; i < n; i++) {
        int s, t;
        std::cin >> s >> t;

        for (int day = s; day <= t; day++) {
            food[day] = 1;
        }
    }

    int days = 0;

    for (int day = 1; day <= 365; day++) {
        days += food[day];
    }

    std::cout << days << "\n";

    return 0;
}
