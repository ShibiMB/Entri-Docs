#include<stdio.h>
int main()
{
     int size,i,first,second; 
     int array[20];
     printf("Enter the array size\n");
     scanf("%d", &size);
     printf("Enter the numbers\n");
     for(i=0; i<size; i++)
     {
       scanf("%d", &array[i]);
     }
     first=second=0;
       for (i=0; i<size; i++)
       {
          if(array[i]>first) 
          {
               second=first;
               first=array[i];
               
          }
          else if(array[i]>second && array[i]!=first) 
          {
               second=array[i]; 
          }
     }   
     printf("Second largest number= %d\n", second);
     printf("Largest number= %d", first);
     return 0; 
}   
