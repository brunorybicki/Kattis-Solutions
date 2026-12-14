#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;

    for (int i = 1; i <= n; i++) {
        std::string name;
        std::cin >> name;

        if (name == "nemo") {
            std::cout << i << "\n";

            return 0;
        }
    }

    std::cout << "hittade inte nemo :(\n";

    return 0;
}
