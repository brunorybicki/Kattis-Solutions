s, v1, v2 = map(int, input().split())

possible = False

for i in range(s // v1, -1, -1):
    if (s - (i * v1)) % v2 == 0:
        print(i, (s - (i * v1)) // v2)

        possible = True

        break

if not possible:
    print("Impossible")
