#include<stdio.h>

void readarrayprintmax(int arr[],int n );

int main()
{
    int n,i;
    printf("Enter the size of array=");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements of array=");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    
    readarrayprintmax(arr,n);
    return 0;
}
void readarrayprintmax(int arr[],int n){
    int i , max=arr[0];
    for(i=0;i<n;i++){
        if(arr[i]>max){max=arr[i];
        
        }
    }
    printf("The maximum element in the array is=%d",max);
}