kode = input()
pesan = input()

if len(kode) != len(pesan):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    hasil = ""
    for k, p in zip(kode, pesan):
        if k == " " and p == " ":
            hasil += " "
        elif k == p:
            hasil += "*"
        else:
            hasil += "#"

    bintang = hasil.count("*")
    pagar = hasil.count("#")

    print(hasil)
    print("* =", bintang)
    print("# =", pagar)
    print("Pesan Asli" if bintang >= pagar else "Pesan Palsu")