#include<stdio.h>

int printfirstnfiboseries(int n  );

int main(){
    int n ;
    printf("Enter a number =");
    scanf("%d",&n);
    printfirstnfiboseries(n);
    return 0;

}

int printfirstnfiboseries(int n ){
     int i;
    int a=0,b = 1 ,c;
    
for (i=1;i<=n ;i++)
{ printf("%d\n",a);
    c=a+b;
    a=b;
    b=c;

}



}