
/* You are given an 8-bit register represented as an unsigned char. Write a function to:
                  ● Set the 3rd bit (bit index 2).
                  ● Clear the 6th bit (bit index 5).
                  ● Toggle the 1st bit (bit index 0). Return the modified register value.*/

#include<stdio.h>
int function(unsigned char value);
int main()
{
    unsigned char num;
    printf("Enter a number between 0 and 255\n");
    scanf("%d", &num);
    
    int result= function(num);
    printf("After Set 3rd bit, Clear 6th bit and Toggle 1st bit of the value = %d\n\n", result);
    return 0;
}

int function(unsigned char value)
{
    value=value|(1<<2); //set the 3rd bit (2nd index) of value
    value=value& ~(1<<5); //clear the 6th bit (5th index) of value
    value=value^(1); //Toggle the 1st bit (0th index) of value
    return(value);
}
