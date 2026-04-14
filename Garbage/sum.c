#include<stdio.h>
int main(){
    int integer1;
    int integer2;
    int integer3;
    int integer4;

    printf("Enter first integer : ");
    scanf("%d",&integer1);

    printf("Enter second integer : ");
    scanf("%d",&integer2);

    printf("Enter third integer : ");
    scanf("%d",&integer3);

    printf("Enter fourth integer : ");
    scanf("%d",&integer4);

    int sum;
    sum = integer1+ integer2+integer3+integer4;

    printf("sum is %d", sum);

    return 0;
    

}