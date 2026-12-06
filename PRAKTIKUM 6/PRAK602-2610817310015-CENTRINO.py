n = int(input())
zetsu = list(map(int, input().split()))

print(*[zetsu[i] * (i + 1) for i in range(n)])