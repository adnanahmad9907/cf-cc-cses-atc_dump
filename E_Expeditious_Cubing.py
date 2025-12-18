def digit_sum(n):
    s = 0
    while n:
        s += n % 10
        n //= 10
    return s

x = 1
while True:
    sx = digit_sum(x)
    sx2 = digit_sum(x * x)
    if sx >= 2 * sx2:
        print("Smallest X:", x)
        print("S(X) =", sx, "S(X^2) =", sx2)
        break
    x += 1
