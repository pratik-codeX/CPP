#include <stdio.h>

void printBits(int num)
{
    // For a 32-bit integer, iterate from bit 31 down to 0
	for (int i = 31; i >= 0; i--) 
	{
		printf("%d", (num >> i) & 1);
	        
	        // Optional: add a space every 4 bits for readability
	        if (i % 4 == 0) printf(" ");
    }
		    printf("\n");
}

int main() 
{
	unsigned int n = -2;
    printBits(n); // Output: 0000 0000 0000 0000 0000 0000 0010 1010
    return 0;
}

