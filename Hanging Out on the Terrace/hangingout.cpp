#include <iostream>
#include <string>

int main() {
    int l, x;
    std::cin >> l >> x;

    int people = 0, denied = 0;

    for (int i = 0; i < x; i++) {
        std::string event;
        int p;
        std::cin >> event >> p;

        if (event == "enter") {
            if (people + p > l) {
                denied++;
            } else {
                people += p;
            }
        } else {
            people -= p;
        }
    }

    std::cout << denied << "\n";

    return 0;
}
