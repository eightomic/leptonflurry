# LeptonFlurry

[![LeptonFlurry](leptonflurry.jpg)](https://github.com/eightomic/leptonflurry)

LeptonFlurry (as a [proprietary](mailto:eightomic@proton.me) product of [Eightomic](https://eightomic.github.io)) is the evolved CBRNG (non-cryptographic) that has 2⁶⁴ key-based bitstreams that each have a counter-based period of 2⁶⁴, excellent non-cryptographic output quality, low-footprint implementation (efficient memory usage and small code size), no division/modulus/multiplication operators, seekability (stateless counter/key jumps) and ultra-fast speed (relative to the aforementioned constraints).

`light` LeptonFlurry bitstreams passed SAC tests (2¹⁸ bit-flipped output pairs with avalanche scores between 0.48 and 0.52), SmokeRand 0.53 `smokerand express` (`stdin32` for `leptonflurry32` variants and `stdin64` for `leptonflurry64` variants) and TestU01 1.2.3 SmallCrush.

`heavy` LeptonFlurry bitstreams passed Dieharder 3.31.1 `dieharder -Y 1 -a -g 200 -k 2`, NIST STS 2.1.2 100-bitstream `assess 1000000`, PractRand 0.96 `RNG_test stdin -tlmin 1KB -tlmax 16TB -te 0 -tf 1`, SAC tests (2¹⁸ bit-flipped output pairs with avalanche scores between 0.4991 and 0.5009) and TestU01 1.2.3 BigCrush.

Each mention of LeptonFlurry refers to each of the following 12 variants individually (`leptonflurry32x1_light`, `leptonflurry32x1_heavy`, `leptonflurry32x2_light`, `leptonflurry32x2_heavy`, `leptonflurry32x4_light`, `leptonflurry32x4_heavy`, `leptonflurry64x1_light`, `leptonflurry64x1_heavy`, `leptonflurry64x2_light`, `leptonflurry64x2_heavy`, `leptonflurry64x4_light` and `leptonflurry64x4_heavy`) [implemented in C](leptonflurry.c) (requiring the `stdint.h` header to define unsigned integral types for both a 32-bit `uint32_t` and a 64-bit `uint64_t`).

Each of the following speed benchmark results (with `gcc -O0` from an AMD A4-9120C) log the fastest process execution speed among several repetitions of generating 10 million pseudorandom output integers (`uint32_t` for `leptonflurry32` variants and `uint64_t` for `leptonflurry64` variants) in a blocking loop.

The `leptonflurry32x1_light` and `leptonflurry32x1_heavy` functions both generate (from 2 `uint32_t` `counter` integers that must be seeded and 2 `uint32_t` `key` integers that must be seeded) a deterministic pseudorandom `uint32_t` integer as the return value.

```
                         Elapsed Milliseconds   Counter/Key/Mixing/Output Bits

leptonflurry32x1_light   716                    224
leptonflurry32x1_heavy   809                    224
squares32                2266                   352
```

The `leptonflurry32x2_light` and `leptonflurry32x2_heavy` functions both generate (from 2 `uint32_t` `counter` integers that must be seeded and 2 `uint32_t` `key` integers that must be seeded) 2 deterministic pseudorandom `uint32_t` integers in a 2-element `output` array.

```
                         Elapsed Milliseconds   Counter/Key/Mixing/Output Bits

leptonflurry32x2_light   379                    256
leptonflurry32x2_heavy   513                    256
threefry2x32_10round     694                    288
threefry2x32_20round     1961                   288
```

The `leptonflurry32x4_light` function generates (from 2 `uint32_t` `counter` integers that must be seeded and 2 `uint32_t` `key` integers that must be seeded) 4 deterministic pseudorandom `uint32_t` integers in a 4-element `output` array.

```
                         Elapsed Milliseconds   Counter/Key/Mixing/Output Bits

leptonflurry32x4_light   219                    288
```

`leptonflurry32x4_heavy`, `leptonflurry64x1_light`, `leptonflurry64x1_heavy`, `leptonflurry64x2_light`, `leptonflurry64x2_heavy`, `leptonflurry64x4_light` and `leptonflurry64x4_heavy` aren't developed yet.
