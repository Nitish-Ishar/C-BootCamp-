#include<stdio.h>
int main(){
    int a= 20;
    int *ptr=&a;
    int **ptr2=&ptr;
    printf("%d",**ptr2);

    return 0;
}