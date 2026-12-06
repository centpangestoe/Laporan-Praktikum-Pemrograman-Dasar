a = int(input())

if a < 0 or a > 99:
    print("Anda Menginput Melebihi Limit Bilangan")
elif a == 0:
    print("Nol")
elif a <= 9:
    print("Satuan")
elif a <= 19:
    print("Belasan")
else:
    print("Puluhan")