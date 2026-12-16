def digitSum(n):
    total = 0

    while n > 0:
        total += n % 10
        n //= 10

    return total


n = int(input())

while n % digitSum(n) != 0:
    n += 1

print(n)
