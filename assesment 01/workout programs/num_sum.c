// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int i;
    int sum=0;//assume,initially sum value is 0
    for(i=1; i<=5;i++)
        {
            sum=sum+i;
        }

    printf("sum of the num=%d",sum);
    return 0;
}