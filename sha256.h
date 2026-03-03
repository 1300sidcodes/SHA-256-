#pragma once
#include <stdint.h>
#include <stddef.h>

void sha256_hash(const uint8_t *data, size_t len, uint8_t out[32]);
