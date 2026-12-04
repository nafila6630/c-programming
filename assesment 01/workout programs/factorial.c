// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    
    int i;
    int fact = 1 ;
    for(i = 1; i <= 5; i++)
        {
            fact = fact * i;
        }

    printf("factorial = %d",fact);
    return 0;
}