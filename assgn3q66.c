#include <stdio.h>
int factorial(int n );

int main()
{ int  n;
    printf("Enter your number=");
scanf("%d",&n);

factorial(n);
return 0;

} 
int factorial(int n){
    int i, fact=1;

    if(n<0){
        printf("Factorial of negative number is not possible");
    }
         
    
    else{
        for(i=1;i<=n;i++){
            fact=fact*i;
        }
        printf("The factorial of %d is %d",n,fact);
    }

    

    }
