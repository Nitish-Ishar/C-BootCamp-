
//using for loop
/*#include<stdio.h>
int main(){
int i;
for(i=1;i<=20;i++){
if(i%2==0)
    printf("%d\n",i);
}
    return 0;
}*/

//using while loop
#include<stdio.h>
int main(){
    int n=1,flag=0;
    while(n>0){
        if(n%2==0)
        {
            printf("%d\n",n);
           
            flag++;
        }
        if(flag==10)
        break;
        n++;
        

    }
    return 0;
}