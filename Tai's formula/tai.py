n = int(input())

previousT, previousV = map(float, input().split())

area = 0.0

for i in range(1, n):
    t, v = map(float, input().split())

    area += (t - previousT) * (v + previousV) / 2
    previousT = t
    previousV = v

print(area / 1000)
