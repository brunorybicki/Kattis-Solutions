#include <iostream>
#include <string>

int main() {
    std::string line;
    std::cin >> line;

    int missed = 0;

    for (char letter = 'a'; letter <= 'z'; letter++) {
        int found = 0;
        for (std::size_t i = 0; i < line.length(); i++) {
            if (line[i] == letter) {
                found = 1;
            }
        }

        if (found == 0) {
            std::cout << letter;
            missed++;
        }
    }

    if (missed == 0) {
        std::cout << "Good job!";
    }

    std::cout << "\n";
}
