kelipatan, simbol = input().split()
kelipatan = int(kelipatan)
hasil = []
for i in range(1, 51):
    hasil.append(simbol if i % kelipatan == 0 else str(i))
print(" ".join(hasil))