/*
  Copyright © 2013 Eightomic
  eightomic@proton.me
*/

#include <stdint.h>

uint32_t leptonflurry32x1(uint32_t *counter, uint32_t *key) {
  uint32_t a = counter[0] ^ counter[1] ^ 11111111;
  uint32_t b = key[0] ^ key[1];

  b += a ^ (a >> 7);
  a = (b + (b << 5)) ^ counter[0] ^ (b >> 7);
  b += (a << 7) ^ key[0] ^ a ^ (a >> 5);
  a += (b + (b << 13)) ^ (b >> 9);
  b += (a << 9) + (a ^ (a >> 5));
  a += (b + (b << 11)) ^ (b >> 7);
  b += a + (a << 5);
  a += b;
  return (a ^ (a >> 17)) + b;
}

void leptonflurry32x2(uint32_t *counter, uint32_t *key, uint32_t *output) {
  uint32_t a = counter[0] ^ counter[1] ^ 11111111;
  uint32_t b = key[0] ^ key[1];

  b += a ^ (a >> 5);
  a = (b + (b << 7)) ^ counter[0] ^ (b >> 5);
  b += (a << 5) ^ key[0] ^ a ^ (a >> 7);
  a += (b + (b << 13)) ^ (b >> 9);
  b += (a << 9) + (a ^ (a >> 5));
  a += (b + (b << 11)) ^ (b >> 7);
  b += a + (a << 5);
  a += b ^ (b >> 7);
  output[0] = (a ^ (a >> 5)) + (b ^ (b >> 17));
  output[1] = a + ((b << 13) | (b >> 19));
}
