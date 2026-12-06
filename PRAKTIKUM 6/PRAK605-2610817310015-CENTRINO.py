def baca_matriks(n):
    angka = []
    while len(angka) < n * n:
        baris = input().strip()
        if baris and not baris.startswith("Matriks"):
            angka.extend(map(int, baris.split()))
    return [angka[i:i+n] for i in range(0, n * n, n)]

n = int(input())
A = baca_matriks(n)
B = baca_matriks(n)

print("Matriks AXB")
for i in range(n):
    print(*[sum(A[i][k] * B[k][j] for k in range(n)) for j in range(n)])