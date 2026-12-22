import math

a, b, c, d = map(int, input().split())

s = (a + b + c + d) / 2
area = math.sqrt((s - a) * (s - b) * (s - c) * (s - d))

print(area)
