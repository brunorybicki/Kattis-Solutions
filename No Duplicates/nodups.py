words = input().split()

repeated = False
seen = []

for word in words:
    if word in seen:
        repeated = True

    seen.append(word)

if repeated:
    print("no")
else:
    print("yes")
