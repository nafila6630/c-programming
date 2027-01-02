#include <stdio.h>

int main()
{
char str[200];
int i;

// Get a string from the user
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);

// Check each character in the string
for (i = 0; str[i] != '\0'; i++)
{
// Check whether the character is an uppercase letter
if (str[i] >= 'A' && str[i] <= 'Z')
{
// Convert uppercase to lowercase using ASCII
str[i] = str[i] + 32;
}
}

// Display the converted string
printf("Lowercase string: %s\n", str);

return 0;
}