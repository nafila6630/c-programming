// A pangram is a sentence that contains every letter of the alphabet at least once. 


#include <stdio.h>

int main()
{
char str[200];
int i;
int alphabet[26] = {0};
int count = 0;

// Get a sentence from the user
printf("Enter a sentence: ");
fgets(str, sizeof(str), stdin);

// Check each character in the string
for (i = 0; str[i] != '\0'; i++)
{
// Check for uppercase letters (A-Z)
if (str[i] >= 'A' && str[i] <= 'Z')
{
alphabet[str[i] - 'A'] = 1;
}

// Check for lowercase letters (a-z)
else if (str[i] >= 'a' && str[i] <= 'z')
{
alphabet[str[i] - 'a'] = 1;
}
}

// Count how many different alphabet letters are present
for (i = 0; i < 26; i++)
{
if (alphabet[i] == 1)
{
count++;
}
}

// Check whether all 26 letters are present
if (count == 26)
{
printf("The string is a Pangram.\n");
}
else
{
printf("The string is not a Pangram.\n");
}

return 0;
}