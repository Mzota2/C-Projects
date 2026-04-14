#include <stdio.h>
#include <stdbool.h>
#include <math.h>


int main(){
    bool calc = true;
    char status;
    char operator;
    double num1, num2;
    double result;

    while (calc) //checks if the value of calc is true
    {
        /* code */

        printf("Enter first number : ");
        scanf("%lf", &num1);

        printf("Enter second number : ");
        scanf("%lf", &num2);

        printf("------------------- \n");

        printf("Enter arithmetic operator: ");
        scanf(" %c", &operator);

        switch (operator)
        {
        case '+':
            result = num1 + num2;
            break;

        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            result = num1 / num2;
            break;
        
        default:
            break;
        }

        printf("%f \n", result);

        printf("-------------- \n");

        //goto label for status selection
        decide:
            printf("1. Continue (y) \n");
            printf("2. Quit (n) \n");
           
            printf("Do you want to continue... ? ");
            scanf(" %c", &status); //leave space before the character specifier when getting user input

        
        //goto label for mode change
        modify:
            if(status == 'y' || status == 'Y' ){
                calc = true;
                //changes the value of calc based on the input
            }
            else if(status == 'n'|| status =='N' ){
                calc = false;
                //changes the value of calc based on the input
        
            }
            else{
                printf("Invalid Input \n");
                goto decide; // go back to mode selection
            }

    }
    
    
    
    return 0;
}