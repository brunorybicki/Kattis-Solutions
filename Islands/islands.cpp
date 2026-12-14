#include <iostream>
#include <string>
#include <vector>

int main() {
    int r, c;
    std::cin >> r >> c;

    std::vector<std::string> grid(r);

    for (int i = 0; i < r; i++) {
        std::cin >> grid[i];
    }

    std::vector<std::vector<int>> visited(r, std::vector<int>(c, 0));
    int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, -1, 1};
    std::vector<int> stack;
    int islands = 0;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (grid[i][j] == 'W' || visited[i][j]) {
                continue;
            }

            bool hasLand = false;

            stack.push_back(i * c + j);
            visited[i][j] = 1;

            while (!stack.empty()) {
                int cell = stack.back();
                stack.pop_back();

                int x = cell / c, y = cell % c;

                if (grid[x][y] == 'L') {
                    hasLand = true;
                }

                for (int d = 0; d < 4; d++) {
                    int nx = x + dr[d], ny = y + dc[d];

                    if (nx < 0 || nx >= r || ny < 0 || ny >= c) {
                        continue;
                    }

                    if (grid[nx][ny] == 'W' || visited[nx][ny]) {
                        continue;
                    }

                    visited[nx][ny] = 1;
                    stack.push_back(nx * c + ny);
                }
            }

            if (hasLand) {
                islands++;
            }
        }
    }

    std::cout << islands << "\n";

    return 0;
}
