#include<stdio.h>
int main()
{

int num = 23;
int i;
int flag = 0;// No divisor found yet

   if (num < 2) // Not a prime number
   {
      flag = 1; 
   }  
else
   {
       for (i = 2; i <= num / 2; i++) 
       {
           if(num % i == 0) // checks whether it is divisible
              {
              flag = 1; // Number is not a prime
              break; // Stops the loop
              }
       }
   }
if (flag == 0)
{
    printf("%d is a prime number", num);
}
    else 
        {
            printf("%d is not a prime number", num);
        }
    return 0;     
      
    
}