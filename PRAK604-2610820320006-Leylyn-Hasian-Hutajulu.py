kode = input()
pesan = input()

if len(kode) != len(pesan):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    hasil = []
    bintang = pagar = 0

    for a, b in zip(kode, pesan):
        if a == b:
            if a == ' ':
                hasil.append(' ')
            else:
                hasil.append('*')
                bintang += 1
        else:
            hasil.append('#')
            pagar += 1

    print(''.join(hasil))
    print(f"* = {bintang}")
    print(f"# = {pagar}")
    print("Pesan Asli" if bintang >= pagar else "Pesan Palsu")