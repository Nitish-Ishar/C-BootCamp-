#include<stdio.h>
int main(){
    int arr[] = {2,8,10,14,18,22};
    int target=10;
    int len = sizeof(arr)/sizeof(arr[0]);
    int hp= len -1;
    int lp = 0;
    int mid = (lp + hp)/2;
    while(lp<=hp){
        if(arr[mid]==target){
            printf("%d",mid);
        break;
        }
        
        else if( arr[mid]<target)
        lp= mid+1;
        else if(arr[mid]>target)
        hp = mid-1;
        else
        printf("Element Not Found !");


    }

    return 0;
}