w = int(input())
n = int(input())

area = 0

for i in range(n):
    pieceWidth, pieceLength = map(int, input().split())

    area += pieceWidth * pieceLength

print(area // w)
