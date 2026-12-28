// perfect number is a positive integer that is equal to the sum of its proper positive divisors, 
// excluding the number itself. The smallest perfect number is 6, which is the sum of its divisors
//1, 2, and 3.



#include <stdio.h>

// Function to check whether the number is perfect
int perfect(int num)
{
int i, sum = 0; // Initialize sum to 0

for (i = 1; i < num; i++) // Check all numbers from 1 to n-1
{
    if(num % i == 0) // check whether i is a divisor of num
    {
        sum = sum + i; // Add the divisor to sum
    }
    
}
    if(sum == num) // compare sum with the original number
     {
        return 1; // Return 1 ,if it is perfect
     }
    else 
        {
            return 0;
        }
    }
int main()
{
    int num; // Get input from the user
    
    printf("Enter a positive integer:");
    scanf("%d", &num);
    
    if(num > 0 && perfect(num)) // check whether the number is // perfect and positive

    {
        printf("%d is a perfect Number", num);
    }
    else
    {
         printf("%d is not a perfect Number", num);
    }
return 0;
}
