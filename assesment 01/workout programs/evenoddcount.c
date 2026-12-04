// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() 
{
    int i;
    int evencount = 0;//initially,no even numbers counted.
    int oddcount = 0;//initially,no odd numbers counted.
    for(i = 1; i <= 100; i++)
        {
        if(i % 2 == 0)
        {
            evencount++;//increase even count by 1.
        }
        else
        {
            oddcount++;//increase odd count by 1
        }
        }

    printf("even numbers count= %d\n", evencount);
    printf("odd numbers count= %d\n", oddcount);
    return 0;
}