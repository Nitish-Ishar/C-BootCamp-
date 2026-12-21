#include<stdio.h>
int main(){
    int arr1[10];
    
    printf("Enter array Element:\n");
    for(int i=0;i<10;i++){
        scanf("%d",&arr1[i]);
    }
    printf("revrese element\n");
    for(int i=9;i>0;i--){
        printf("%d",arr1[i]);
        
        }
      
    
    
    
    return 0;
}