n = int(input())

found = False

for i in range(1, n + 1):
    name = input()

    if name == "nemo":
        print(i)

        found = True

        break

if not found:
    print("hittade inte nemo :(")
