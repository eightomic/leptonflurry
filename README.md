# LeptonFlurry

[![LeptonFlurry](leptonflurry.jpg)](https://github.com/eightomic/leptonflurry)

LeptonFlurry (as a [proprietary](mailto:eightomic@proton.me) product of [Eightomic](https://eightomic.com)) is the evolved CBRNG (non-cryptographic) that has 2⁶⁴ key-based parallel bitstreams that each have a counter-based period of 2⁶⁴, excellent statistical randomness quality test results (counter/key iterated bitstreams passed Dieharder 3.31.1 `dieharder -Y 1 -a -g 200 -k 2`, NIST STS 2.1.2 100-bitstream `assess 1000000`, TestU01 1.2.3 BigCrush and avalanche tests that each had 2¹⁸ bit-flipped output pairs with near-perfect SAC scores between 0.4991 and 0.5009), low-footprint implementation (efficient memory usage and small code size), no division/modulus/multiplication operators and ultra-fast speed (relative to the aforementioned constraints).

Each mention of LeptonFlurry refers to each of the following 6 variants individually (`leptonflurry32x1`, `leptonflurry32x2`, `leptonflurry32x4`, `leptonflurry64x1`, `leptonflurry64x2` and `leptonflurry64x4`) [implemented in C](leptonflurry.c) (requiring the `stdint.h` header to define unsigned integral types for both a 32-bit `uint32_t` and a 64-bit `uint64_t`).

Each of the following speed benchmark results (with `gcc -O0` from an AMD A4-9120C) log the fastest process execution speed (in milliseconds) among several repetitions of generating 10 million pseudorandom output integers (`uint32_t` for `leptonflurry32` variants and `uint64_t` for `leptonflurry64` variants) in a blocking loop.

The `leptonflurry32x1` function generates (from 2 `uint32_t` `counter` integers that must be seeded and 2 `uint32_t` `key` integers that must be seeded) a deterministic pseudorandom `uint32_t` integer as the return value.

```
                   Elapsed   Counter/Key/Mixing/Output Bits

leptonflurry32x1   809ms     224
squares32          2266ms    352
```

The `leptonflurry32x2` function generates (from 2 `uint32_t` `counter` integers that must be seeded and 2 `uint32_t` `key` integers that must be seeded) 2 deterministic pseudorandom `uint32_t` integers in a 2-element `output` array.

```
                       Elapsed   Counter/Key/Mixing/Output Bits

leptonflurry32x2       526ms     256
threefry2x32_10round   694ms     288
threefry2x32_20round   1961ms    288
```

`leptonflurry32x4`, `leptonflurry64x1`, `leptonflurry64x2` and `leptonflurry64x4` aren't developed yet.
