#include <stdio.h>

int main()
{
int n = 5;
int i, j;

// Outer loop for rows
for (i = 1; i <= n; i++)
{
// inner loop for spaces
for (j = 1; j <= n - i; j++)
{
printf(" ");
}

for (j = 1; j <= 2 * i - 1; j++)// print star pattern
{
printf("*");
}

printf("\n");
}

return 0;
}
