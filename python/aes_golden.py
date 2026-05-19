from gf256 import SBOX, gf_mul

# Inverse S-box
INV_SBOX = [0]*256
for i, v in enumerate(SBOX):
    INV_SBOX[v] = i

# Round constants
RCON = [0x01,0x02,0x04,0x08,0x10,0x20,0x40,0x80,0x1b,0x36]

def sub_bytes(state):
    return [[SBOX[state[r][c]] for c in range(4)] for r in range(4)]

def shift_rows(state):
    return [
        [state[0][0], state[0][1], state[0][2], state[0][3]],
        [state[1][1], state[1][2], state[1][3], state[1][0]],
        [state[2][2], state[2][3], state[2][0], state[2][1]],
        [state[3][3], state[3][0], state[3][1], state[3][2]],
    ]

def mix_columns(state):
    result = [[0]*4 for _ in range(4)]
    for c in range(4):
        result[0][c] = gf_mul(0x02,state[0][c])^gf_mul(0x03,state[1][c])^state[2][c]^state[3][c]
        result[1][c] = state[0][c]^gf_mul(0x02,state[1][c])^gf_mul(0x03,state[2][c])^state[3][c]
        result[2][c] = state[0][c]^state[1][c]^gf_mul(0x02,state[2][c])^gf_mul(0x03,state[3][c])
        result[3][c] = gf_mul(0x03,state[0][c])^state[1][c]^state[2][c]^gf_mul(0x02,state[3][c])
    return result

def add_round_key(state, key):
    return [[state[r][c]^key[r][c] for c in range(4)] for r in range(4)]

def bytes_to_state(b):
    return [[b[r+4*c] for c in range(4)] for r in range(4)]

def state_to_bytes(s):
    return bytes([s[r][c] for c in range(4) for r in range(4)])

def key_expansion(key):
    w = list(key)
    for i in range(4, 44):
        temp = w[(i-1)*4:i*4]
        if i % 4 == 0:
            temp = [SBOX[temp[1]]^RCON[i//4-1],
                    SBOX[temp[2]],
                    SBOX[temp[3]],
                    SBOX[temp[0]]]
        w.extend([w[(i-4)*4+j]^temp[j] for j in range(4)])
    return [bytes_to_state(w[i*16:(i+1)*16]) for i in range(11)]

def aes_encrypt(plaintext, key):
    round_keys = key_expansion(key)
    state = bytes_to_state(plaintext)
    state = add_round_key(state, round_keys[0])
    for r in range(1, 10):
        state = sub_bytes(state)
        state = shift_rows(state)
        state = mix_columns(state)
        state = add_round_key(state, round_keys[r])
    state = sub_bytes(state)
    state = shift_rows(state)
    state = add_round_key(state, round_keys[10])
    return state_to_bytes(state)

# NIST Test Vector
key = bytes([0x00]*16)
pt  = bytes([0x00]*16)
ct  = aes_encrypt(pt, key)

print("=== AES-128 Golden Model ===")
print(f"Key:        {key.hex()}")
print(f"Plaintext:  {pt.hex()}")
print(f"Ciphertext: {ct.hex()}")

# Known NIST answer
expected = "66e94bd4ef8a2c3b884cfa59ca342b2e"
match = ct.hex() == expected
print(f"Expected:   {expected}")
print(f"Match: {'✅ PASS' if match else '❌ FAIL'}")

# Verify with pycryptodome
from Crypto.Cipher import AES as PyCrypto_AES
cipher = PyCrypto_AES.new(key, PyCrypto_AES.MODE_ECB)
ref = cipher.encrypt(pt)
print(f"\npycryptodome: {ref.hex()}")
print(f"Our AES:      {ct.hex()}")
print(f"Match: {'✅ PASS' if ct == ref else '❌ FAIL'}")
