// fibonacci series is s sequence of numbers where each number is the sum of the two preceding 
// ones, usually starting with 0 and 1. The sequence goes: 0, 1, 1, 2, 3, 5, 8, 13, 21, and so on.


#include <stdio.h>

// function to print Fibonacci series up to n terms
void fibonacci(int n) 
{

    int first = 0;

    int second = 1;
 
    int next;

        printf("Fibonacci Series: \n");

//Loop to print the Fibonacci series
        for (int i = 1; i <= n; ++i) 
        {
            printf("%d ", first);

            next = first + second;

            first = second;

            second = next;
        }
    }
    int main() 
    {
        int n;

        printf("Enter the number of terms: ");

        scanf("%d", &n);
        
// function call to print Fibonacci series
        fibonacci(n);

        return 0;
    }