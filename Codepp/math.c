#include <stdio.h>
#include <math.h>

double arithmetic();
double trig();
double theorems();
double advanced();

int main(){
    
    int index;
    int selected;
    double result;
    char operator;

    char quit = 'y';

    char methods[4][20] = {
        "Arithmetic",
        "Trigonometric",
        "Theorems",
        "Advanced"
    };

    do
    {
        /* code */
        for (index = 0; index < 4; index++){
            /* code */
        
            printf("%d. %s \n", index+1, methods[index]);

        }

        printf("Select function: ");
        scanf("%d", &selected);

        switch(selected){
            case 1:
                result = arithmetic();
                break;
            case 2:
                result = trig();
                break;

            case 3:
                result = theorems();
                break;

            case 4:
                result = advanced();
                break;
            
            default:
                printf("Invalid function \n");
                break;
        }
        printf("%f \n", result);

        printf("Do you want to close app? (y|n) \n");
        scanf(" %c", &quit);

    } while (quit == 'n' || quit == 'N');



    return 0;
}

double trig(){

    int selected;
    double result, num;
    int index; 

    char options [5][5] = {
        "cos",
        "sin",
        "tan"
    };


    for (index = 0; index < 3; index++){
        /* code */
    
        printf("%d. %s \n", index+1, options[index]);

    }

    printf("Select function: ");
    scanf("%d", &selected);


    printf("Enter angle in radians: ");
    scanf("%lf", &num);

     switch(selected){
        case 1:
            result = cos(num);
            break;
        case 2:
            result = sin(num);
            break;
        case 3:
            result = tan(num);
        default:
            printf("Invalid selection \n");
            break;

     }

     return result;

}


double theorems(){
    return 0;
}

double advanced(){
    return 0;
}

double arithmetic(){

    char operator;
    double result;
    double num1, num2;

    printf("Select arithmetic operator (+, -, *, /): ");
    scanf(" %c", &operator);
    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter second number: ");
    scanf("%lf", &num2);

     switch (operator){
        case '+':
            /* code */
            result = num1 + num2;
            break;
        case '-':
            /* code */
            result = num1 - num2;
            break;

        case '*':
            /* code */
            result = num1 * num2;
            break;

        case '/':
            /* code */
            result = num1 / num2;
            break;
        
        default:
            printf("Invalid operator \n");
            break;
        }

    return result;
}