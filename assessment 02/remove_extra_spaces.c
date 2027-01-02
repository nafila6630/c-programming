#include <stdio.h>

int main()
{
char str[200];
int i, j = 0;

// Get a sentence from the user
printf("Enter a sentence: ");
fgets(str, sizeof(str), stdin);

// Process each character in the string
for (i = 0; str[i] != '\0'; i++)
{
// Check whether the current character is a space
if (str[i] == ' ')
{
// Skip the space if the previous character is also a space
if (j > 0 && str[j - 1] == ' ')
{
continue;
}
}

// Copy the character into the cleaned string
str[j] = str[i];
j++;
}

// Add the null character at the end
str[j] = '\0';

// Display the cleaned string
printf("Cleaned string: %s\n", str);

return 0;
}