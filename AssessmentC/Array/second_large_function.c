
/* Write a function in C that takes an array of integers and its size, and returns the
second largest element. Constraints: ● Do not sort the array.
                                     ● Assume the array has at least two distinct elements.*/

#include<stdio.h>
int second_large (int array[], int size); //function declaration
int main()
{
    int i,size, array[20],second;
    printf("Enter the array size\n"); 
    scanf("%d", &size);
    printf("Enter the numbers\n"); // number enter by user
    for(i=0; i<size; i++)
    {
        scanf("%d", &array[i]); //read the number
    }
   int result=second_large(array, size); /*call the function by passing array size and values,return                  
                                            value from the function stored into variable result.*/
    printf("The second largest number = %d", result);
    return 0;
}

//function defenition
int second_large(int array[], int size)
{
    int i, large, second;
    large = second = 0; //initialize the largest & second largest number to 0
    for(i=0; i<size; i++)
    {
        if(array[i]>large) //compare the largest with first value of array
        {
            second=large; //update value of second largest
            large= array[i]; //store the array value as largest
        }
        else if(array[i]>second && array[i]!=large) /* if the array value>second largest and also
                                                       not equal to largest value the loop will work*/
        {
            second=array[i]; //update the value of second largest
        }
    }
    return(second);
}