p, n = map(int, input().split())
bad = input().split()

safeProblems = []

for i in range(1, p + 1):
    j = int(input())
    judges = input().split()

    safe = True

    for judge in judges:
        for name in bad:
            if judge == name:
                safe = False

    if safe:
        safeProblems.append(i)

print(" ".join(map(str, safeProblems)))
