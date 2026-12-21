//using loop

// #include<stdio.h>
// int main(){
//     int a=0,b=1,n=10;
//     for(int i=1;i<=n;i++){
//         printf("%d",a);
//         int s=a+b;
//         a=b;
//         b=s;
//     }

//     return 0;
// }

//using recursion
// #include<stdio.h>
// int fibo(int n){
//     if(n==0)
//     return 0;
//     else if(n==1)
//     return 1;
//     else
//     return fibo(n-1)+fibo(n-2);
    
// }

// int main(){
// int n ;
// printf("How many number:");
// scanf("%d",&n);
// for(int i=0;i<n;i++){
//     printf("%d\n",fibo(i));
// }

//     return 0;
// }

#include <stdio.h>

int main() {
	int t ;
	scanf("%d",&t);
	for(int i=1;i<=t;i++){
	    int n,s=0;
	    scanf("%d",&n);
	    while(n!=0){
	        int r = n%10;
	        s=s+r;
            n=n/10;
	        
	    }
	   printf("%d",s); 
	}

}
