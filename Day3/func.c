#include<stdio.h>
void count(int x){
    if(x==0){
  return ;
    }
    else
    printf("%d\n",x);
    count(x-1);
}

int main(){
    count(10);
    return 0;
}