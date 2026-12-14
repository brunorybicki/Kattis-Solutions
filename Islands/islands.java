import java.util.Scanner;

public class islands {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int r = scanner.nextInt(), c = scanner.nextInt();

        String[] grid = new String[r];

        for (int i = 0; i < r; i++) {
            grid[i] = scanner.next();
        }

        boolean[][] visited = new boolean[r][c];
        int[] dr = {-1, 1, 0, 0}, dc = {0, 0, -1, 1};
        int[] stack = new int[r * c];
        int islands = 0;

        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (grid[i].charAt(j) == 'W' || visited[i][j]) {
                    continue;
                }

                int size = 0;
                boolean hasLand = false;

                stack[size++] = i * c + j;
                visited[i][j] = true;

                while (size > 0) {
                    int cell = stack[--size];
                    int x = cell / c, y = cell % c;

                    if (grid[x].charAt(y) == 'L') {
                        hasLand = true;
                    }

                    for (int d = 0; d < 4; d++) {
                        int nx = x + dr[d], ny = y + dc[d];

                        if (nx < 0 || nx >= r || ny < 0 || ny >= c) {
                            continue;
                        }

                        if (grid[nx].charAt(ny) == 'W' || visited[nx][ny]) {
                            continue;
                        }

                        visited[nx][ny] = true;
                        stack[size++] = nx * c + ny;
                    }
                }

                if (hasLand) {
                    islands++;
                }
            }
        }

        System.out.println(islands);
    }
}
