class Complex:
    def __init__(self, a, b):
        self.a = a
        self.b = b

    def __add__(self, N2):
        return Complex(self.a + N2.a, self.b + N2.b)

    def __mul__(self, N2):
        real = self.a * N2.a - self.b * N2.b
        imag = self.a * N2.b + self.b * N2.a
        return Complex(real, imag)

    def __str__(self):
        sign = "+" if self.b >= 0 else "-"
        return f"{self.a} {sign} {abs(self.b)}i"


# Input
a = int(input())
b = int(input())
c = int(input())
d = int(input())

c1 = Complex(a, b)
c2 = Complex(c, d)
c3 = c1 + c2
c4 = c1 * c2

print(c1)
print(c2)
print(c3)
print(c4)
