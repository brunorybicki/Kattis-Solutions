n = int(input())

count = 0

for i in range(n):
    color = input().lower()

    length, found = len(color), 0

    for j in range(length - 3):
        if color[j] == "p" and color[j + 1] == "i" and color[j + 2] == "n" and color[j + 3] == "k":
            found = 1
        
        if color[j] == "r" and color[j + 1] == "o" and color[j + 2] == "s" and color[j + 3] == "e":
            found = 1

    if found == 1:
        count += 1

if count == 0:
    print("I must watch Star Wars with my daughter")
else:
    print(count)
