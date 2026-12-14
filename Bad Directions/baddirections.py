t = int(input())

for i in range(t):
    k, n = input().split()

    decrypted = ""

    for digit in n:
        decrypted += str((int(digit) + int(k)) % 10)

    print(decrypted)
