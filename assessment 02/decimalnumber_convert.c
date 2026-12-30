#include <stdio.h>

// Function to convert decimal to any base
void convert(int num, int base)
{
int remainder;
int i = 0;
char result[32];

// Repeated division method
while (num > 0)
{
remainder = num % base;

// Convert remainder into character
if (remainder < 10)
{
result[i] = remainder + '0';
}
else
{
result[i] = remainder - 10 + 'A';
}

i++;

// Update the number
num = num / base;
}

// Print result in reverse order
printf("Converted value: ");

for (int j = i - 1; j >= 0; j--)
{
printf("%c", result[j]);
}

printf("\n");
}

int main()
{
int num, base;

// Get decimal number
printf("Enter a decimal number: ");
scanf("%d", &num);

// Get target base
printf("Enter target base (2-16): ");
scanf("%d", &base);

// Validate input
if (num < 0 || base < 2 || base > 16)
{
printf("Invalid input!\n");
}
else
{
// Call conversion function
convert(num, base);
}

return 0;
}
