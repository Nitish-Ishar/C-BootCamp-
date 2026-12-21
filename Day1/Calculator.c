#include<stdio.h>
void calculator(int x , int y,char operator[]){
if (operator=="ADD"){
    int sum = x + y;
    printf("Sum=%d",sum);
    
}
else if (operator=="DIFF")
    
{
   int sub = x-y;
   printf("Difference=%d",sub);

}
else if (operator=="PROD")
{
    int mul = x * y;
   printf("Multiplication=%d",mul);
}
else if (operator=="DIV"){
int div = x /y;
printf("%d Divide %d =%d",x,y,div);
}
else{
    printf("Enter valid operator !");
}
}
int main(){
    int n,x,y;
    printf("Enter first number:");
    scanf("%d",&x);
    printf("Enter Second number:");
    scanf("%d",&y);
    printf("1.ADD\n2.SUB\n3.MUL\n4.DIV\n");
    printf("Enter Your choice(1-4):");
    scanf("%d",&n);
    switch (n)
    {
    case 1:
        /* code */
        calculator(x,y,"ADD");
        break;
    case 2:
    calculator(x,y,"DIFF");
    break;

    case 3:
    calculator(x,y,"PROD");
    break;
    case 4:
    calculator(x,y,"DIV");
    break;
    default:
       printf("INVALID CHOICE! PLEASE CHOOSE BETWEEN (1-4)");
        break;
    }
}
