#include <iostream>

int main() {
    int s, t, n;
    std::cin >> s >> t >> n;

    int d[21];
    
    for (int i = 0; i <= n; i++) {
        std::cin >> d[i];
    }
    
    int b[20];
    
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
    }
    
    int c[20];
    
    for (int i = 0; i < n; i++) {
        std::cin >> c[i];
    }

    int time = s + d[0];
    
    for (int i = 0; i < n; i++) {
        if (time % c[i] != 0) {
            time += c[i] - time % c[i];
        }
        
        time += b[i] + d[i + 1];
    }

    if (time <= t) {
        std::cout << "yes\n";
    } else {
        std::cout << "no\n";
    }
}
