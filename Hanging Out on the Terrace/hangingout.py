l, x = map(int, input().split())

people = 0
denied = 0

for i in range(x):
    event, p = input().split()
    p = int(p)

    if event == "enter":
        if people + p > l:
            denied += 1
        else:
            people += p
    else:
        people -= p

print(denied)
