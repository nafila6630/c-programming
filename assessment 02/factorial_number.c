#include <stdio.h>

int main() {

    int num = 5;  // Change this number
    int fact = 1; // Variable to store factorial result

    // Multiply numbers from 1 up to number

    for (int i = 1; i <= 5; i++) 
     {
        fact = fact * i;  // update factorial value
    
      }
      

    // For 0, the loop doesn't run, so factorial stays 1
    printf("Factorial of %d = %d\n", num, fact);

    return 0;
}
