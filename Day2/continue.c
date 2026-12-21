#include<stdio.h>
int main(){
    for(int i=1;i<=4;i++){
        if(i==3)
        continue;
        else
        printf("%d\n",i);
    }
    return 0;
}