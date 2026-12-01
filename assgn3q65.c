#include<stdio.h>
void checkprime(int n);
int main()
{
    int n;
    printf("Enter your number =");
    scanf("%d",&n);
    checkprime(n);
    return 0;


}

void checkprime(int n )
{
    int i, isprime=1;

    if (n<=1){
        printf("1");

     }
     else {
   
        for(i=2;i<=n/2;i++){
            if(n%i==0){
            isprime=0;
            break;}}
    
    if(isprime==1)
    printf("1");
    else
        printf("0");
    return;}
}


