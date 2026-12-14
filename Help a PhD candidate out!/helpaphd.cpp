#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;

    for (int i = 0; i < n; i++) {
        std::string problem;
        std::cin >> problem;

        if (problem == "P=NP") {
            std::cout << "skipped\n";
        } else {
            int plus = problem.find('+');
            int a = std::stoi(problem.substr(0, plus)), b = std::stoi(problem.substr(plus + 1));

            std::cout << a + b << "\n";
        }
    }

    return 0;
}
