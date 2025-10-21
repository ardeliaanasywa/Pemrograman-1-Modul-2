import math

A = float(input())
B = float(input())

tinggi = A
alas = math.sqrt(B * B - A * A)
keliling = A + B + alas
luas = (alas * tinggi) / 2

print(f"Alas = {int(alas)} cm")
print(f"Tinggi = {int(tinggi)} cm")
print(f"Keliling = {int(keliling)} cm")
print(f"Luas = {int(luas)} cm^2")