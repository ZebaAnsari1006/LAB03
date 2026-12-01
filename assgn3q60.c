#include<stdio.h>

void printoddoreven(int n);

int main (){
int n ;
    printf("Enter a number:");
    scanf("%d",&n);
    printoddoreven(n);
    return 0;
}
void printoddoreven(int n )
{
    if(n%2==0)
    {printf ("The number is even");}

    else
    {printf("Odd number");}
}
