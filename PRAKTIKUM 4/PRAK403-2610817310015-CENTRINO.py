a, b = map(int, input().split())
langkah = 1 if a < b else -1
banyak = abs(a - b) + 1
pasangan = []
for i in range(banyak):
    pasangan.append(f"{a + i * langkah} {b - i * langkah}")
print(" - ".join(pasangan))