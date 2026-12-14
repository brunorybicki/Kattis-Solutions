r, c = map(int, input().split())

grid = []

for i in range(r):
    grid.append(input())

visited = [[False] * c for i in range(r)]
dr = [-1, 1, 0, 0]
dc = [0, 0, -1, 1]
islands = 0

for i in range(r):
    for j in range(c):
        if grid[i][j] == "W" or visited[i][j]:
            continue

        hasLand = False
        stack = [(i, j)]
        visited[i][j] = True

        while len(stack) > 0:
            x, y = stack.pop()

            if grid[x][y] == "L":
                hasLand = True

            for d in range(4):
                nx = x + dr[d]
                ny = y + dc[d]

                if nx < 0 or nx >= r or ny < 0 or ny >= c:
                    continue

                if grid[nx][ny] == "W" or visited[nx][ny]:
                    continue

                visited[nx][ny] = True
                stack.append((nx, ny))

        if hasLand:
            islands += 1

print(islands)
