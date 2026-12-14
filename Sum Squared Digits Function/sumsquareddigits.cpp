#include <iostream>

int main() {
    int p;
    std::cin >> p;

    for (int i = 0; i < p; i++) {
        int k, b;
        long long n;
        std::cin >> k >> b >> n;

        long long sum = 0;

        while (n > 0) {
            long long digit = n % b;

            sum += digit * digit;
            n /= b;
        }

        std::cout << k << " " << sum << "\n";
    }

    return 0;
}
