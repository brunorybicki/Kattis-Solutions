#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> words;
    std::string word;
    bool repeated = false;

    while (std::cin >> word) {
        for (int i = 0; i < words.size(); i++) {
            if (words[i] == word) {
                repeated = true;
            }
        }

        words.push_back(word);
    }

    if (repeated) {
        std::cout << "no\n";
    } else {
        std::cout << "yes\n";
    }

    return 0;
}
