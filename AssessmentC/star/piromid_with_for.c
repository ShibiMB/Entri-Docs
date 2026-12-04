#include<stdio.h>
int main()
{
    int row_num;
    printf("Enter the row number\n"); 
    scanf("%d", & row_num); 
    printf("Star piramid pattern is\n");
    for(int i=1; i<=row_num; i++)
        {
            for(int n=i; n<row_num; n++)
            {
                printf(" ");
            }
            for (int j=1; j<=2*i-1; j++)
            {            
              printf("*");
            }
           printf("\n");
        } 
    return 0;
}
