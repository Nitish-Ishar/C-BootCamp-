#include<stdio.h>
int main(){
    int a=4;
    float b=4.7;
    double c=493039930.3334,DB;
    char d = 'D';
    char Name[] ="Hari";
    printf("%d\n",a);
    printf("%f\n",b);
    printf("%lf\n",c);
    printf("%c\n",d);
    printf("%s\n",Name);
    printf("Enter Double Number:");
    scanf("%lf",&DB);
    printf("%lf-->%lf",c,DB);
    return 0;

}