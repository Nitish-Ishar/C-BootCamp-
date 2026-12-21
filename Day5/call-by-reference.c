#include<stdio.h>
int main(){
    int a[]= {10,20,30,40,50};
    int *p = a;
    printf("%d\n",*p);
    p++;
    printf("%d\n",*p);
    printf("%d\n",*(p+2));
    printf("%d\n",*p);
    return 0;
}

//output:
//10
// 20
// 40
// 20



// #include<stdio.h>
// int main(){
//     int a[]= {1,2,3,4,5};
//     int *p=a;
//     *(p+2)= *(p+0) +*(p+4);
//     p++;
//     *(p+1) = *(p+2)*2;
//     for(int i=0;i<5;i++){
//         printf("%d",a[i]);//12845
//     }
//     return 0;
// }

