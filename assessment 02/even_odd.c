
/
#include <stdio.h>

int main() 
{
    //declare and initialize an integer variable
    int num = 12;

    // check whether the number is divisible by 2

    if (num % 2 == 0)
    {
        // display the number as even

        printf(" %d is an even number\n",num);
    }
    else
    {
        //display the number as odd
        
       printf(" %d is an odd number\n",num); 
    }
    return 0;
}