
/*Write a C program to print a pyramid of stars for a given number n.
              If n = 5, the output should be:
                                                     *
                                                    ***
                                                   *****
                                                  *******
                                                 *********        */

#include<stdio.h>
void star(int star_num); //function declare for star
void space(int i, int n);//function declare for space
int main()
{
    int n;
    printf("Enter the Raw number\n"); // enter the no.of row line fron user
    scanf("%d",&n); 
    int i=1, star_num=1; //initialize i, star_num=1
    printf("Star piramid pattern is\n");
    while( star_num != n*2-1) //total no.of stars
    {
       star_num=i*2-1; // calculate each line stars
       space(i,n); //function call by passing value of i, row number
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
        printf("*"); //print the star with respect to the value of i
        }
}
void space(int i,int n)
{
        for(int j=n; j>i; j--)
        {
                printf(" "); //print the space with respect to the value of i
        }
}
