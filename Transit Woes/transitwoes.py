s, t, n = map(int, input().split())

d, b, c = list(map(int, input().split())), list(map(int, input().split())), list(map(int, input().split()))

time = s + d[0]

for i in range(n):
    if time % c[i] != 0:
        time += c[i] - time % c[i]
    
    time += b[i] + d[i + 1]

if time <= t:
    print("yes")
else:
    print("no")
