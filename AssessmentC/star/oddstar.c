#include<stdio.h>
void star(int star_num);
int main()
{
    int n;
    printf("Enter the Raw number\n");
    scanf("%d",&n);
    int i=1;
    int star_num=1;
    while(star_num!=(n*2-1))
    {
       star_num=i*2-1;
       star(star_num);
       printf("\n");
       i++;
    }
   return 0;
}
void star(int star_num)
{
for(int i=0; i<star_num; i++)
        {
            
        printf("*");
        }
}

