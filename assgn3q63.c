#include <stdio.h>
int interchange(int x, int y);

int main(){
    int x , y ;
    printf("enter x=");
    scanf("%d",&x);

    printf("Enter y ");
    scanf("%d",&y);
    interchange(x,y);
    return 0;


}

int interchange(int x , int  y){
    int temp;
    temp = x;
    x = y;
    y = temp;
    printf("After interchange x=%d and y=%d",x,y);
    
}