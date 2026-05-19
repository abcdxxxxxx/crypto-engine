"""
GF(2^8) Arithmetic — AES ka foundation
Irreducible polynomial: x^8 + x^4 + x^3 + x + 1 = 0x11B
"""

IRREDUCIBLE_POLY = 0x11B

def gf_add(a, b):
    """GF addition = XOR"""
    return a ^ b

def gf_mul(a, b):
    """
    GF(2^8) multiplication using Russian Peasant algorithm
    """
    result = 0
    while b:
        if b & 1:
            result ^= a
        # Multiply a by x (shift left)
        a <<= 1
        # Reduce if degree >= 8
        if a & 0x100:
            a ^= IRREDUCIBLE_POLY
        b >>= 1
    return result & 0xFF

def gf_inv(a):
    """GF(2^8) multiplicative inverse"""
    if a == 0:
        return 0
    # Extended Euclidean algorithm
    for i in range(1, 256):
        if gf_mul(a, i) == 1:
            return i
    return 0

def generate_sbox():
    """Generate AES S-box using GF inverse + affine transform"""
    sbox = []
    for i in range(256):
        # Step 1: GF inverse
        inv = gf_inv(i)
        # Step 2: Affine transformation
        b = inv
        result = 0
        for bit in range(8):
            val = ((b >> bit) & 1) ^ \
                  ((b >> ((bit+4)%8)) & 1) ^ \
                  ((b >> ((bit+5)%8)) & 1) ^ \
                  ((b >> ((bit+6)%8)) & 1) ^ \
                  ((b >> ((bit+7)%8)) & 1) ^ \
                  ((0x63 >> bit) & 1)
            result |= (val << bit)
        sbox.append(result & 0xFF)
    return sbox

# Generate S-box
SBOX = generate_sbox()

# Verify against known AES S-box values
KNOWN_SBOX = {
    0x00: 0x63, 0x01: 0x7c, 0x02: 0x77,
    0x10: 0xca, 0xFF: 0x16
}

print("=== GF(2^8) Tests ===")
print(f"GF mul(0x02, 0x03) = 0x{gf_mul(0x02,0x03):02x} (expected 0x06)")
print(f"GF mul(0x53, 0xCA) = 0x{gf_mul(0x53,0xCA):02x} (expected 0x01)")
print(f"GF inv(0x53) = 0x{gf_inv(0x53):02x} (expected 0xca)")

print("\n=== S-box Verification ===")
all_pass = True
for inp, expected in KNOWN_SBOX.items():
    got = SBOX[inp]
    status = "✅" if got == expected else "❌"
    print(f"SBOX[0x{inp:02x}] = 0x{got:02x} (expected 0x{expected:02x}) {status}")
    if got != expected:
        all_pass = False

print(f"\nS-box generation: {'✅ PASS' if all_pass else '❌ FAIL'}")

# Save S-box for RTL use
print("\n=== First 16 S-box values ===")
for i in range(16):
    print(f"  0x{i:02x} → 0x{SBOX[i]:02x}")
