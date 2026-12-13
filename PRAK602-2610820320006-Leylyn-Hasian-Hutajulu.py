def baca_token():
    while True:
        try:
            for t in input().split():
                yield t
        except EOFError:
            return

it = baca_token()
n = int(next(it))
zetsu = [int(next(it)) for _ in range(n)]

hasil = []
for i in range(n):
    hasil.append(zetsu[i] * (i + 1))

print(*hasil)