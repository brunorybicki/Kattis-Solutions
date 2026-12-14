n = int(input())

selected = []

for i in range(n):
    apps = input().split()[1:]

    for app in apps:
        if app not in selected:
            selected.append(app)

            break

print(" ".join(selected))
