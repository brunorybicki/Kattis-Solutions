#include <iostream>

int main() {
    int s, v1, v2;
    std::cin >> s >> v1 >> v2;

    for (int i = s / v1; i >= 0; i--) {
        if ((s - (i * v1)) % v2 == 0) {
            std::cout << i << " " << (s - (i * v1)) / v2 << "\n";
            
            return 0;
        }
    }

    std::cout << "Impossible\n";

    return 0;
}
