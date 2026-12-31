#include <stdio.h>

int main()
{
int num, i = 0;
char str[20];

printf("Enter an integer: ");
scanf("%d", &num);

int temp = num;

// Handle negative number
if (temp < 0)
{
str[i] = '-';
i++;
temp = -temp;
}

// Convert digits into characters
int start = i;

do
{
str[i] = (temp % 10) + '0';
i++;
temp = temp / 10;

} while (temp > 0);

// Reverse the digits
int end = i - 1;

while (start < end)
{
char t = str[start];
str[start] = str[end];
str[end] = t;

start++;
end--;
}

str[i] = '\0';

printf("String: %s\n", str);

return 0;
}
