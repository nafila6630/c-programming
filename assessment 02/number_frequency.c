// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

// Funtion to count digit frequency
void countfreq(int num, int freq[]) {

int digit;

while (num > 0) // loop repeats untill all digits are extracted
    {  
    digit = num % 10;//Extract the last digit of the number
        
// increase the frequency of the extracted digits
freq[digit] = freq[digit] + 1;

num = num / 10; //remove the last digit from the number
    }
}
int main() {
    
    int num;
    
    int freq[10] = {0};//declare an array to store the frequency

    printf("Enter a number :");// get a numnber from the user
    
   scanf("%d", &num);

    //call the function and pass the num and frequency array
    countfreq(num,freq);

    printf("\nDigit frequency:\n");

    for(int i = 0; i< 10;i++)

        {
            printf("digit %d = %d\n", i, freq[i]);
        }
    return 0;
}