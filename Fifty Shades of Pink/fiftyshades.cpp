#include <cctype>
#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;

    int count = 0;
    
    for (int i = 0; i < n; i++) {
        std::string color;
        std::cin >> color;

        int length = color.length();

        for (int j = 0; j < length; j++) {
            color[j] = std::tolower(color[j]);
        }

        int found = 0;

        for (int j = 0; j + 3 < length; j++) {
            if (color[j] == 'p' && color[j + 1] == 'i' && color[j + 2] == 'n' && color[j + 3] == 'k') {
                found = 1;
            }

            if (color[j] == 'r' && color[j + 1] == 'o' && color[j + 2] == 's' && color[j + 3] == 'e') {
                found = 1;
            }
        }

        if (found == 1) {
            count++;
        }
    }

    if (count == 0) {
        std::cout << "I must watch Star Wars with my daughter\n";
    } else {
        std::cout << count << "\n";
    }
}
