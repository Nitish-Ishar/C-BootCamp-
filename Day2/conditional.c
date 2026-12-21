#include<stdio.h>
int main(){
    int marks;
    printf("Enter Your Marks: ");
    scanf("%d",&marks);
    if(marks>=90 && marks<=100){
        printf("Grade:A");
    }
    else if(marks>=70 && marks<89){
        printf("Grade:B");
    }
    else if(marks<70 && marks>=80){
        printf("Grade:C");
    }
    else
    printf("Grade:D");

    return 0;
}