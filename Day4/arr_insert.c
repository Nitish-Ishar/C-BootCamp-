#include<stdio.h>
int main(){
    int n;
    printf("Enter how many element:");
    scanf("%d",&n);
    int arr[n];
    int s=0;
    int len = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<len;i++){
       s=s+arr[i];
       printf("%d",arr[i]);
    }
    printf("sum:%d",s);
   
    return 0;
}