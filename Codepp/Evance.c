#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <math.h>

int main(){
   char operator;
   int terminate;
   double num1, num2, result;

   do{
        printf("\nEnter an operator (+ - * / ^ s c t r): ");
        scanf(" %c", &operator);

        switch(operator){
            case '+':
                printf("Enter number 1: ");
                scanf("%lf", &num1);
                printf("Enter number 2: ");
                scanf("%lf", &num2);
                result = num1 + num2;
                printf("result: %lf", result);
                break;

            case '-':
                printf("Enter number 1: ");
                scanf("%lf", &num1);
                printf("Enter number 2: ");
                scanf("%lf", &num2);
                result = num1 - num2;
                printf("result: %lf", result);
                break;

            case '*':
                printf("Enter number 1: ");
                scanf("%lf", &num1);
                printf("Enter number 2: ");
                scanf("%lf", &num2);
                result = num1 * num2;
                printf("result: %lf", result);
                break;

            case '/':
                printf("Enter number 1: ");
                scanf("%lf", &num1);
                printf("Enter number 2: ");
                scanf("%lf", &num2);
                if(num2 != 0)
                    printf("result: %lf", num1/num2);
                else
                    printf("\nError : undefined");
                break;

            case '^':
                printf("Enter the base number: ");
                scanf("%lf", &num1);
                printf("Enter the exponent number: ");
                scanf("%lf", &num2);
                if (num2 > 0)
                    result = pow(num1, num2);
                else
                    printf("Error:/n power of a negative number.\n");
                printf("result: %lf", result);
                break;

            case 's':
                printf("Enter the angle value: ");
                scanf("%lf", &num1);
                result = sin(num1);
                printf("result: %lf", result);
                break;

            case 'c':
                printf("Enter the angle value: ");
                scanf("%lf", &num1);
                result = cos(num1);
                printf("result: %lf", result);
                break;

            case 't':
                printf("Enter the angle value: ");
                scanf("%lf", &num1);
                result = tan(num1);
                printf("result: %lf", result);
                break;

            case 'r':
                printf("Enter the number: ");
                scanf("%lf", &num1);
                if (num1 >= 0)
                    result = sqrt(num1);
                else
                    printf("Error:/n square root of a negative number.");
                printf("result: %lf", result);
                break;

            default:
                printf("%c is not valid", operator);
        }

        printf("\nDo you wish to quit?\n 1.Yes\n 0.No\n");
        scanf("%d", &terminate);
        if (terminate == 1) {
            printf("Exiting the program...\n");
            exit(0);
        }
        else {
            printf("Continuing the program...\n");
        }

   } while (terminate != 1);

   return 0;
}
