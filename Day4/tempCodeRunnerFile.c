#include<stdio.h>
int main(){
    int arr[]={13,12,9,14,26,15};
    int even_sum=0;
    int odd_sum = 0;
    int len= sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        if(arr[i]%2==0){
            printf("%d ",arr[i]);
            even_sum=even_sum + arr[i];

        }
        else
        {
            printf("\n%d ",arr[i]);
            odd_sum=odd_sum + arr[i];
        }
    }
    printf("sum of even:%d\n sum of odd:%d",even_sum,odd_sum);
    return 0;
}