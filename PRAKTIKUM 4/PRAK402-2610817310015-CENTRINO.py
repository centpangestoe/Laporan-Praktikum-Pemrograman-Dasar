n = int(input())
print(" ".join(str(i) for i in range(1, n + 1, 2)))
genap_maks = n if n % 2 == 0 else n - 1
print(" ".join(str(i) for i in range(genap_maks, 1, -2)))