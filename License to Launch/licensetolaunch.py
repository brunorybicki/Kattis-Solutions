n = int(input())
a = list(map(int, input().split()))

minimum = a[0]
day = 0

for i in range(1, n):
    if a[i] < minimum:
        minimum = a[i]
        day = i

print(day)
