#include <stdio.h>

int ispalindrome(int n);


int main ()
{    int n ;

    printf("ENTER A NUMBER =");
    scanf("%d",&n);

    ispalindrome(n);
    return 0;


}int ispalindrome(int n){


    int r,sum=0,temp;    
  temp=n;    
  while(n>0)    
  {    
   r=n%10;    
   sum=(sum*10)+r;    
   n=n/10;    
  }    
  if(temp==sum)    
   printf("palindrome number ");    
  else    
   printf("not palindrome");
}