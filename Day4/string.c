#include<stdio.h>
#include <string.h>
int main(){
    // char str1[10]="Hello";
    // printf("%d",sizeof(str1));//10
    // printf("%s",str1);//"Hello"
    // printf("%c",str1[0]);//H
    // char str2[] = {'H','R','U'};
    // printf("\n%d",sizeof(str2));//3
    // //taking input with spaces
    // scanf("%[^\n]",str1);
    char str[10]="hello";
    printf("%zu\n",str);
    printf("%zu\n",sizeof(str));


    return 0;
}