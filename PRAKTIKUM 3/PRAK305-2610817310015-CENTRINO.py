total = int(input())

hari = total // 86400
sisa = total % 86400
jam = sisa // 3600
sisa = sisa % 3600
menit = sisa // 60
detik = sisa % 60

awalan = f"{hari} hari " if hari > 0 else ""
print(f"{awalan}{jam:02d}:{menit:02d}:{detik:02d}")