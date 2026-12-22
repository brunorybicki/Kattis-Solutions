line = input()

missed = 0
for letter in "abcdefghijklmnopqrstuvwxyz":
    found = 0
    for symbol in line:
        if symbol == letter:
            found = 1

    if found == 0:
        print(letter, end="")
        missed += 1

if missed == 0:
    print("Good job!", end="")

print()
