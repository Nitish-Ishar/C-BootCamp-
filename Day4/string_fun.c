#include<stdio.h>
#include<string.h>
int main(){
    char str1[]="Hello world";
    char str2[]="Hello";
    char str3[11];
    printf("length:%d\n",strlen(str1));
    printf("copy:%s\n",strcpy(str3,str1));
    printf("concat:%s\n",strcat(str2,str1));
    printf("lower:%s\n",strlwr(str1));
    printf("Uppper:%s\n",strupr(str1));
    printf("compare:%d",strcmp(str1,str2));
    return 0;
}