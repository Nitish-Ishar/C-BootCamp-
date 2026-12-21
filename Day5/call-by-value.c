//call by value
#include<stdio.h>
void swap(int a, int b){
    int c;
    c=a;
    a=b;
    b=c;
    printf("a=%d\nb=%d",a,b);

}
int main(){
    int a,b;
printf("Enter two number a and b:\n");
scanf("%d%d",&a,&b);
swap(a,b);
    return 0;
}