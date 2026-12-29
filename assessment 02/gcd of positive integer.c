//GCD means Greatest Common Divisor. It is the largest positive integer that divides
//two or more integers without leaving a remainder. The GCD can be calculated using 
//various algorithms, such as the Euclidean algorithm.

#include <stdio.h>

// Recursive function to find GCD
int gcd(int a, int b)
{
// Base condition
if(b == 0)
{
return a;
}
else
{
// Recursive call using Euclidean algorithm
return gcd(b, a % b);
}
}

int main()  
{
int num1, num2, result;

// Get two positive integers from the user
printf("Enter two positive integers: ");
scanf("%d %d", &num1, &num2);

// Check whether both numbers are positive
if(num1 > 0 && num2 > 0)
{
// Call the recursive function
result = gcd(num1, num2);

// Display the GCD
printf("GCD of %d and %d is %d", num1, num2, result);
}
else
{
printf("Please enter positive integers.");
}

return 0;
}