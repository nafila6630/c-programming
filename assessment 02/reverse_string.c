#include <stdio.h>
#include <string.h>

int main()
{
char str[100];
int i, length;
char temp;

// Ask the user to enter a string
printf("Enter a string: ");
scanf("%99s", str);

// Find the length of the string
length = strlen(str);

// Reverse the string using a for loop
for (i = 0; i < length / 2; i++)
{
// Swap the first character with the last character
temp = str[i];

// Move the last character to the first position
str[i] = str[length - 1 - i];

// Move the first character to the last position
str[length - 1 - i] = temp;
}

// Display the reversed string
printf("Reversed string: %s\n", str);

return 0;
}