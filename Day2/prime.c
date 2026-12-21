#include<stdio.h>
int main(){
    int n,flag=0;
    printf("Enter any number:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(n%i==0){
            flag++;
        }
    }
    if(flag>2){
        printf("Not Prime");
    }
    else
    printf("Prime");

    return 0;
}