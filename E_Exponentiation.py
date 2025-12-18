#!/usr/bin/env python3
import sys

def mul(A, B, mod=None):
    """Multiply two 2x2 matrices A,B. Each matrix as tuple (a00,a01,a10,a11).
       If mod is not None, reduce intermediate results mod `mod`. """
    a00 = A[0]*B[0] + A[1]*B[2]
    a01 = A[0]*B[1] + A[1]*B[3]
    a10 = A[2]*B[0] + A[3]*B[2]
    a11 = A[2]*B[1] + A[3]*B[3]
    if mod is not None:
        a00 %= mod
        a01 %= mod
        a10 %= mod
        a11 %= mod
    return (a00, a01, a10, a11)

def mat_pow(base, exp, mod=None):
    """Fast binary exponentiation for 2x2 matrix."""
    # identity matrix
    res = (1, 0, 0, 1)
    while exp > 0:
        if exp & 1:
            res = mul(res, base, mod)
        base = mul(base, base, mod)
        exp >>= 1
    return res

def fix_mod(x, m):
    """Return non-negative representative like ((x % m)+m)%m but efficient."""
    return ((x % m) + m) % m

def main():
    data = sys.stdin.read().strip().split()
    if not data:
        return
    # Expect three integers: a b m
    a_in, b_in, m_in = data[:3]
    # Python ints are arbitrary precision
    a = int(a_in)
    b = int(b_in)
    m = int(m_in)

    # Build matrix M = [[a, 1], [-1, 0]]
    M = (a, 1, -1, 0)

    # In original C++ code exponent is (b-1). Assume b >= 1 (same as C++ expectation).
    if b < 1:
        # If user provides b < 1, fallback: treat exponent as 0 (identity)
        exp = 0
    else:
        exp = b - 1

    mod = m if m > 0 else None

    X = mat_pow(M, exp, mod)

    raw = X[0] * a + X[2] * 2

    if mod is not None:
        ans = fix_mod(raw, mod)
    else:
        ans = raw

    # print as decimal
    print(ans)

if __name__ == "__main__":
    main()
