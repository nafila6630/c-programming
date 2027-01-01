// A palindrome is a word that reads the same forward and //backward 
#include <stdio.h>
#include <string.h>

int main()
{
    // Declare variables
char str[100];
int i, len;
int isPalindrome = 1;


// Get a string from the user
printf("Enter a string: ");
scanf("%99s", str);

// find the length of the string
len = strlen(str);

// compare characters from the beginning and end
for (i = 0; i < len / 2; i++)
{

// check whether the characters are different
if (str[i] != str[len - 1 - i])
{
// set the fla to 0 if the characters are do not match
isPalindrome = 0;
break;
}
}
 // check whether the string is palindrome
if (isPalindrome == 1)
{
printf("The string is a palindrome");
}
else
{
printf("The string is not a palindrome");
}

return 0;
} 