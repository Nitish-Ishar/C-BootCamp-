#include<stdio.h>
int main(){
    char name[30];
    int age;
    float marks;
    printf("Enter Your Name:");
    fgets(name,sizeof(name),stdin);
    //scanf("%s",&name);
    printf("Enter your age:");
    scanf("%d",&age);
    printf("Enter Marks:");
    scanf("%f",&marks);
    printf("\nYour Name:%sYour age:%d\nYour marks:%f",name,age,marks);
    return 0;
}