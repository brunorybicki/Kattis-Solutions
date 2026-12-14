n = int(input())

a = []

a.append(int(input()))
a.append(int(input()))

airtime = 0

for i in range(2, n):
    a.append(int(input()))

    if a[i - 1] - a[i - 2] > a[i] - a[i - 1]:
        airtime += 1

print(airtime)
