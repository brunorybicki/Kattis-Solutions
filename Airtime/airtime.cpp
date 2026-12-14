#include <iostream>

int main() {
    int n;
    std::cin >> n;
    
    int a[n];

    std::cin >> a[0];
    std::cin >> a[1];

    int airtime = 0;

    for (int i = 2; i < n; ++i) {
        std::cin >> a[i];

        if (a[i - 1] - a[i - 2] > a[i] - a[i - 1]) {
            airtime++;
        }
    }
    
    std::cout << airtime << "\n";

    return 0;
}
