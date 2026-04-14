#include <stdio.h>
#include <stdbool.h>

int main(){

    double num1; 
    double num2;
    char op;

    // int a = 10;
    // int b = 2;
    // int c =14;
    // int d = 4; 
    // int e;
    //     e = a + b*c/d;
    //     printf("%d", e);

    int a = 21;
    int c = ++a;
    printf("%d", c);
    // char expression[] = {""};



    //undule expression
    //create web


    // printf("Enter a number: ");
    // scanf("%lf", &num1);

    // printf("Enter operator: ");
    // scanf(" %c", &op); //space before character

    // printf("Enter a number: ");
    // scanf("%lf", &num2);

    if(op == "+"){
        printf("%f", num1+num2);
    }
    else if(op == "-"){
        printf("%f", num1-num2);
    }
    else if(op == "*"){
        printf("%f", num1*num2);
    }
    else{
        printf("Invalid operator... \t");
    }

}