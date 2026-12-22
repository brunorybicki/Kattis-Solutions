n = int(input())

food = [0] * 366

for i in range(n):
    s, t = map(int, input().split())

    for day in range(s, t + 1):
        food[day] = 1

days = 0

for day in range(1, 366):
    days += food[day]

print(days)
