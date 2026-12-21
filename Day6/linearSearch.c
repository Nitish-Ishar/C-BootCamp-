#include<stdio.h>
int linearSearch(int arr[],int n,int target){
for(int i=0;i<n;i++){
    if(arr[i]==target){
        return i;
    }
}
return -1;

}
int main(){
    int n,target;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter target Element:");
    scanf("%d",&target);
    int idx = linearSearch(arr,n,target);
    if(idx<0)
    printf("%d is not found !",target);
    else
    printf("%d is found at %d index",target,idx);
    return 0;
}