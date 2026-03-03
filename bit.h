#pragma once

typedef enum {
    BIT_BOOT,
    BIT_IDLE,
    BIT_GET_INPUT,
    BIT_HASH,
    BIT_VERIFY,
    BIT_SUCCESS,
    BIT_FAIL
} bit_state_t;

void bit_init(void);
void bit_tick(void);
