#include<stdio.h>
void count(int x){
    if(x<=0)
    return ;
    else
    count(x-1);
    printf("%d\n",x);
}
int main(){
count(10);
    return 0;
}

//counting : 1 to 10
// #include<stdio.h>
// void count(int x){
//     if(x<=0)
//     return ;
//     else
//     printf("%d\n",x);
//     count(x-1);
// }
// int main(){
// count(10);
//     return 0;
// }
//counting: 10 to 1