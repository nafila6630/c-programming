#include <stdio.h>

int main()
{
    // Declare two integer variables
int a = 10;
int b = 20;
    // Declare pointers and store the addresses of a and b

int *ptr1 = &a;
int *ptr2 = &b;
    // Temporary ariable two store a value during swapping

int temp;
   // values before  swapping

printf("Before swapping:\n");
printf("a = %d\n", a);
printf("b = %d\n", b);

temp = *ptr1;
*ptr1 = *ptr2;
*ptr2 = temp;
//value after swapping
printf("After swapping:\n");
printf("a = %d\n", a);
printf("b = %d\n", b);

return 0;
}