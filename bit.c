#include <stdio.h>
#include<string.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "bit.h"
#include "sha256.h"

static uint32_t nonce = 0;
static bit_state_t state;
static uint8_t hash[32];

static int hash_has_leading_zeros(uint8_t *hash, int zero_bits)
{
    int full_bytes = zero_bits / 8;
    int rem_bits   = zero_bits % 8;

    // Check full zero bytes
    for (int i = 0; i < full_bytes; i++) {
        if (hash[i] != 0)
            return 0;
    }

    // Check remaining bits
    if (rem_bits) {
        uint8_t mask = 0xFF << (8 - rem_bits);
        if ((hash[full_bytes] & mask) != 0)
            return 0;
    }

    return 1;
}


void bit_init(void)
{
    state = BIT_BOOT;
}

void bit_tick(void)
{
    switch (state) {

    case BIT_BOOT:
        printf("BIT: BOOT\n");
        state = BIT_IDLE;
        break;

    case BIT_IDLE:
        printf("BIT: IDLE\n");
        state = BIT_GET_INPUT;
        break;

    case BIT_GET_INPUT:
        printf("BIT: GET INPUT\n");
        // later: UART / buffer input
        state = BIT_HASH;
        break;

   case BIT_HASH: {
    printf("BIT: HASH\n");

    char msg[32];
    snprintf(msg, sizeof(msg), "hello%lu", (unsigned long)nonce++);

    sha256_hash((const uint8_t *)msg, strlen(msg), hash);

    printf("HASH = ");
    for (int i = 0; i < 32; i++) {
        printf("%02x", hash[i]);
    }
    printf("\n");

    state = BIT_VERIFY;
    break;
}



    case BIT_VERIFY:
    printf("BIT: VERIFY\n");

    if (hash_has_leading_zeros(hash, 8)) {
        state = BIT_SUCCESS;
    } else {
        state = BIT_FAIL;
    }
    break;
 
    case BIT_SUCCESS:
        printf("BIT: SUCCESS\n");
        state = BIT_IDLE;
        break;

    case BIT_FAIL:
        printf("BIT: FAIL\n");
        state = BIT_GET_INPUT;
        break;
    }
}
