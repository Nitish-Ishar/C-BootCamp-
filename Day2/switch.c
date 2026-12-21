#include<stdio.h>
int main(){
    int n;
    printf("1.sunday\n2.monday\n3.thuesday\n4.wednesday\n5.thursday\n6.friday\n7.saturday\nEnter your choice (1-7):");
    scanf("%d",&n);
    switch(n){
        case 1:
        printf("Sunday");
        break;
        case 2:
        printf("moday");
        break;
        case 3:
        printf("thuesday");
        break;
        case 4:
        printf("wednesday");
        break;
        case 5:
        printf("thursday");
        break;
        case 6:
        printf("friday");
        break;
        case 7:
        printf("saturday");
        break;
        default:
        printf("Invalid choice ! please select between(1-7)");
    }

    
    return 0;
}