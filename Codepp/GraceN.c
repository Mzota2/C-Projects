#include <stdio.h>

int main (void)
{
    char operator;
    double number1;
    double number2;
    double result;

    printf("Enter an operator (+ - * /): ");
    scanf("%c", &operator);

    printf("Enter first number: ");
    scanf("%lf",&number1);

    printf("Enter second number: ");
    scanf("%lf", &number2);

    switch (operator){

        case'+':
        result=number1+number2;

        printf("result: %f", result);
        break;
    
        case'-':
        result=number1-number2;

        printf("result: %f", result);
        break;
    
        case '*':
        result=number1*number2;

        printf("result: %f", result); //use lf when getting user input and use f when printing double type
        break;

        case '/':
    
        result=number1/number2;

        printf("result: &lf", result); //put %f
        break;

        default:
        printf("%c is not valid", operator);
    }
    return 0;

}