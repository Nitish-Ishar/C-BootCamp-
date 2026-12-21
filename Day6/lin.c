#include <stdio.h>

int main() {
	int n,k;
    printf("Enter value of n and k:");
	scanf("%d %d",&n,&k);
	int arr[n];
    printf("\nEnter array Element:\n");
	for(int i=0;i<n;i++){
	scanf("%d",&arr[i]);  
	}
	for(int i=0;i<n;i++){
	    if(arr[i]==k){
	        printf("Yes");
	    break;
	    }
        
	   
	}
	

}
