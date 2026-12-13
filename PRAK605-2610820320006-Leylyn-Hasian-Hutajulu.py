import sys

tokens = sys.stdin.read().split()

angka = []
for t in tokens:
    try:
        angka.append(int(t))
    except ValueError:
        pass

n = angka[0]
idx = 1

A = [[0] * n for _ in range(n)]
for i in range(n):
    for j in range(n):
        A[i][j] = angka[idx]
        idx += 1

B = [[0] * n for _ in range(n)]
for i in range(n):
    for j in range(n):
        B[i][j] = angka[idx]
        idx += 1

C = [[0] * n for _ in range(n)]
for i in range(n):
    for j in range(n):
        total = 0
        for k in range(n):
            total += A[i][k] * B[k][j]
        C[i][j] = total

print("Matriks AXB")
for i in range(n):
    print(*C[i])