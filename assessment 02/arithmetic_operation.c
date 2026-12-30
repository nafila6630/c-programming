#include <stdio.h>

// Function declarations
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);

float calculate(float a, float b, char op);

// Addition function
float add(float a, float b)
{
return a + b;
}

// Subtraction function
float subtract(float a, float b)
{
return a - b;
}

// Multiplication function
float multiply(float a, float b)
{
return a * b;
}

// Division function
float divide(float a, float b)
{
if (b == 0)
{
printf("Error: Division by zero is not allowed!\n");
return 0;
}

return a / b;
}

// Selector function
float calculate(float a, float b, char op)
{
switch (op)
{
case '+':
return add(a, b);

case '-':
return subtract(a, b);

case '*':
return multiply(a, b);

case '/':
return divide(a, b);

default:
printf("Invalid operator!\n");
return 0;
}
}

int main()
{
float num1, num2, result;
char op;

// Get input from user
printf("Enter first number: ");
scanf("%f", &num1);

printf("Enter second number: ");
scanf("%f", &num2);

printf("Enter operator (+, -, *, /): ");
scanf(" %c", &op);

// Call selector function
result = calculate(num1, num2, op);

// Display result
printf("Result = %.2f\n", result);

return 0;
}