#include <stdio.h>
#include <stdint.h>

int main(void) {
    int8_t a_min = INT8_MIN, a_max = INT8_MAX;
    uint8_t b_min = 0, b_max = UINT8_MAX;
    printf(" int8_t min: %i,  int8_t max: %i\nuint8_t min:    %i, uint8_t max: %i\n", a_min, a_max, b_min, b_max);

    int8_t i_overflow = 204;
    int8_t i = i_overflow >> 2;
    uint8_t i2 = 204 >> 2;
    printf("i_overflow: %i,  i: %i,  i2: %i\n", i_overflow, i, i2);

    int8_t x_overflow = 204;
    int8_t x = x_overflow << 2;
    uint8_t x2 = 204 << 2;
    printf("x_overflow: %i,  x: %i,  x2: %i\n", x_overflow, x, x2);
    
    return 0;
}
