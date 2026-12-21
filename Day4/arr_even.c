#include<stdio.h>
int main(){
    int arr[]={13,12,9,14,26,15};
    int sum_even=0;
    int sum_odd=0;
   
    int len= sizeof(arr)/sizeof(arr[0]);
    printf("Even Number:\n");
    for(int i=0;i<len;i++){
        if(arr[i]%2==0){
            printf("%d\n ",arr[i]);
            sum_even=sum_even + arr[i];

        }
    }

    printf("Odd Number:\n");
    for(int i=0;i<=len;i++){
        if(arr[i]%2!=0){
            printf("%d\n",arr[i]);
            sum_odd=sum_odd + arr[i];
        }
    }
    printf("sum of even:%d\n sum of odd:%d",sum_even,sum_odd);
    return 0;
}