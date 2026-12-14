#include <stdio.h>

int main() {
    int r, c;
    scanf("%d %d", &r, &c);

    char grid[r][c + 1];
    int visited[r][c];

    for (int i = 0; i < r; i++) {
        scanf("%s", grid[i]);

        for (int j = 0; j < c; j++) {
            visited[i][j] = 0;
        }
    }

    int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, -1, 1};
    int stack[r * c], islands = 0;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (grid[i][j] == 'W' || visited[i][j]) {
                continue;
            }

            int size = 0, hasLand = 0;

            stack[size++] = i * c + j;
            visited[i][j] = 1;

            while (size > 0) {
                int cell = stack[--size];
                int x = cell / c, y = cell % c;

                if (grid[x][y] == 'L') {
                    hasLand = 1;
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
                    stack[size++] = nx * c + ny;
                }
            }

            if (hasLand) {
                islands++;
            }
        }
    }

    printf("%d\n", islands);

    return 0;
}
