#include<stdio.h>
int main()
{
    int i,j, row_num;
    printf("Enter the row number\n");
    scanf("%d", & row_num);
    for (i=0; i<=row_num; i++)
    {
          for(j=1; j<=i; j++)
          {
            printf("**");
          }
          printf("\n");
    }
    return 0;
}