# sha256-c

SHA-256 implemented from scratch in C, with no external dependencies.

## What it is
A standalone implementation of the SHA-256 hashing algorithm following the 
FIPS 180-4 specification. Written as a building block for the [Axolotl protocol](https://github.com/LamprosM-prog/axolotl-protocol).

## API
```c
void sha256_init(SHA256_CTX* ctx);
void sha256_update(SHA256_CTX* ctx, const uint8_t* data, size_t len);
void sha256_final(SHA256_CTX* ctx, uint8_t digest[32]);

// one-shot convenience wrapper
void sha256(const uint8_t* data, size_t len, uint8_t digest[32]);
```

## Usage
```c
uint8_t digest[32];
sha256((uint8_t*)"abc", 3, digest);
// ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad
```

## Build
```bash
gcc -o sha256_test tests/sha256_tests.c src/sha256.c -I src
```

## Verified against
NIST FIPS 180-4 test vectors and sha256sum.