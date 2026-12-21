// #include <stdio.h>

// int main() {
// 	int t;
// 	scanf("%d",&t);
// 	for(int i=1;i<=t;i++){
// 	    int n,s=0;
//         scanf("%d",&n);
// 	    while(n!=0){
// 	        int r=n%10;
// 	        s = s * 10 + r;
// 	        n=n/10;
// 	    }
// 	    printf("%d\n",s);
// 	}
// }
#include<stdio.h>
void swap(int a , int b){
    int t;
    t=a;
    a=b;
    b=t;
    printf("a=%d\nb=%d",a,b);

}
int  main(){
int a=10,b=20;
swap(a,b);
return 0;
}