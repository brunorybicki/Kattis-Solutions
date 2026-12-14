a, b = map(int, input().split())

c, d = map(int, input().split())

t = int(input())

if t >= abs(c - a) + abs(d - b) and (t - (abs(c - a) + abs(d - b))) % 2 == 0:
    print("Y")
else:
    print("N")
