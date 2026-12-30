#include <stdio.h>

int main()
{
char str[100];
int num = 0;
int i = 0;

// Get number as a string
printf("Enter a number: ");
scanf("%99s", str);

// Convert string into integer
while (str[i] != '\0')
{
// Check whether character is a digit
if (str[i] < '0' || str[i] > '9')
{
printf("Invalid input! Enter digits only.\n");
return 1;
}

// Convert character into integer
int digit = str[i] - '0';

// Build the integer value
num = num * 10 + digit;

i++;
}

// Display the integer result
printf("Integer value = %d\n", num);

return 0;
}
