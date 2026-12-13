baris, kolom = map(int, input().split())
angka = list(map(int, input().split()))

k = 0
for i in range(baris):
    for j in range(kolom):
        print(angka[k], end=" ")
        k += 1
    print()