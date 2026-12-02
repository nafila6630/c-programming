#include <stdio.h>

// Function to modify the register
unsigned char modifyReg(unsigned char reg)
{
// Set the 3rd bit (index 2)
reg = reg | (1 << 2);

// Clear the 6th bit (index 5)
reg = reg & ~(1 << 5);

// Toggle the 1st bit (index 0)
reg = reg ^ (1 << 0);

// Return the result
return reg;
}

int main()
{
unsigned char reg = 10;

reg = modifyReg(reg);

printf("Modified register = %u", reg);

return 0;
}
