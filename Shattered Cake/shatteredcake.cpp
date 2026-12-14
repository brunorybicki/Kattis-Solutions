#include <iostream>

int main() {
    int w, n;
    std::cin >> w >> n;

    long long area = 0;

    for (int i = 0; i < n; i++) {
        int pieceWidth, pieceLength;
        std::cin >> pieceWidth >> pieceLength;

        area += (long long) pieceWidth * pieceLength;
    }

    std::cout << area / w << "\n";

    return 0;
}
