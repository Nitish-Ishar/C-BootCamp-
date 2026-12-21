#include<stdio.h>
int main(){
    int arr[] = {5,10, 15};
    int *p = arr;
    printf("%d ",*p++);// 5
    printf("%d",*p); //10
    return 0;
}