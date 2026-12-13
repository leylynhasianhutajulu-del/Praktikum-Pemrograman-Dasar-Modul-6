def baca_token():
    while True:
        try:
            for t in input().split():
                yield t
        except EOFError:
            return

it = baca_token()
n1 = int(next(it))
n2 = int(next(it))

if n1 != n2:
    print("Jumlah tidak sama")
else:
    baris1 = [int(next(it)) for _ in range(n1)]
    baris2 = [int(next(it)) for _ in range(n2)]

    hasil = [baris1[i] * baris2[i] for i in range(n1)]
    print(*hasil)