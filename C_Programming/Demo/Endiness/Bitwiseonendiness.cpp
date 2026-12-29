#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint32_t n = 0x1234ABCD;

    uint32_t result =
        ((n & 0x000000FFU) << 24) |
        ((n & 0x0000FF00U) << 8)  |
        ((n & 0x00FF0000U) >> 8)  |
        ((n & 0xFF000000U) >> 24);

    printf("%08X\n", result);

    return 0;
}
