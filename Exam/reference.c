#include <stdio.h>

int sum(int * a, int * b, int* c){
    *a = 30;
    *b = 50;
    *c = 70;

    return *a + *b + *c;
    
};

int main(){

    int a = 10;
    int b = 30;
    int c = 40;

    int *pA = &a;
    int *pB = &b;
    int *pC = &c;


    int result = sum(pA, pB, pC);

    printf("%d \n", result);

    printf("%d", a);

    return 0;
}