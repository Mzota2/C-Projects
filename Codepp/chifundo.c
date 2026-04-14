#include <stdio.h>
#include <math.h>//for functions like trig

int main()
{
    //declaration of variables that will be used
    double num1,num2,result;
    char function;
    int choice,response,exp;
    char functions[10][20]={"arithmetic","power","trig & squireroot"};

   do{
    //displaying of the functions
     int i;
     for (i=0;i<3;i++){
     printf("%d.%s\n",i+1,functions[i]);
    }

    printf("\n Welcome\n");
    printf("Select a function:"); //you are assigning the
    scanf("%d", &choice);
    //conditions of choices using if else statements
    if(choice==1){
        //for arithmetic operations
        printf("Enter the operator(+,-,/,*):");
        scanf(" %c",&function);
        printf("Enter first number: ");
        scanf("%lf",&num1);
        printf("Enter second number: ");
        scanf("%lf",&num2);
     }
    else if(choice==2){
        //for the power function
        printf("Enter the base: ");
        scanf("%lf",&num1);
        printf("Enter the power: ");
        scanf("%d",&exp);
       }

    else if(choice==3){
        //for trigonometric functions and squireRoot
        printf("Enter the trig function");
        scanf(" %c",&function);
        printf("Enter the number: ");
        scanf("%lf",&num1);
     }
    else{
        //for invalid choice
        printf("invalid option\n");
     }
    //performing operations based on the choice
    
    switch(choice){
        case 1:
        //for arithmetic operations
            switch(function)
            {
            case '+':
            result=num1+num2;
            break;

            case '-':
            result=num1-num2;
            break;

            case '*':
            result=num1*num2;
            break;

            case '/':
                if(num2!=0){
                    result=num1/num2;
                }
                else{
                    printf("infinity");
                    }
            break;
            default:
                printf("invalid operator\n");
            break;
            }
            break; //add break statement
        case 2:
            //for power
            result=pow(num1,exp);
            break;

        case 3:
            //for trig and root
            switch(function)
            {
            case 'c':
            result=cos(num1);
            break;

            case 's':
            result=sin(num1);
            break;

            case 't':
            result=tan(num1);
            break;

            case 'q':
            result=sqrt(num1);
            break;

            default:
                printf("invalid function\n");
            break;
            }
            break; //add break statement
        default:
            printf("Invalid input\n");
            break;
    }
    printf("%f", result); //here syntax error use %f for print

    printf("\n press 1 for yes");
    printf("\n press 2 for no");
    printf("\n do you want to proceed?");
    scanf("%d",&response);} //dont forget ampersand before variable name

while(response==1);
printf("\n Exit");
}



