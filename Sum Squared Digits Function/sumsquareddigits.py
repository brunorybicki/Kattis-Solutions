p = int(input())

for i in range(p):
    k, b, n = map(int, input().split())

    total = 0

    while n > 0:
        digit = n % b

        total += digit * digit
        n //= b

    print(k, total)
