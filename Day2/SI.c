#include<stdio.h>
int main(){
    int p,t;
    float r,si;
    printf("Enter the value of P, T, R simultaneously:");
    scanf("%d%d%f",&p,&t,&r);
    si=(p*t*r)/100;
    printf("Simple interest (SI):%.2f",si);

    return 0;
}