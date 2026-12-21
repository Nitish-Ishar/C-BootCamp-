#include<stdio.h>
void printStar(int n){
    if(n==0)
    return ;
    printf("*");
    printStar(n-1);
}
void printTriangle(int n){
    if(n==0)
    return;
    printTriangle(n-1);
    printStar(n);
    printf("\n");
}

int main(){
    int n = 4;
    printTriangle(n);
    return 0;
}