#include <stdio.h>

int main(void)
{
    unsigned int num = 0x12345678;
    unsigned char *p = (unsigned char *)&num;

    printf("%02X\n", p[0]);
    printf("%02X\n", p[1]);
    printf("%02X\n", p[2]);
    printf("%02X\n", p[3]);

    return 0;
}
