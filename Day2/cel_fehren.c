#include<stdio.h>
int main(){
    float c,f;
    printf("Enter temperature in celsius:");
    scanf("%f",&c);
    f=(c*9/5)+32;
    printf("%.2f degree celsius equal to %.2f degree fehrenheit",c,f);
      return 0 ;

}