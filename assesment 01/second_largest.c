
#include <stdio.h>

int main()
{
int arr[] = {15, 25, 60, 45, 40};
    
    // Declare the variables
int largest = arr[0];
int second = arr[0];
int i;

// To Find the largest number
for (i = 0; i < 5; i++)
{
if (arr[i] > largest)
{
largest = arr[i];
}
}

// To Find the second largest number
for (i = 0; i < 5; i++)
{
if (arr[i] > second && arr[i] < largest)
{
second = arr[i];
}
}
printf("Second largest = %d", second);

return 0;
}