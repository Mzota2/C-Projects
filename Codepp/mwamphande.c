#include <stdio.h>
#include <math.h>//This library includes operations like tan sin etc

int main()
{
    double num1,num2,result;
    char function;
    double power; //this was initialised as int but it is being used as a double
    int the_operator=0;
    int response;
    char functions[10][2]={
        "+","-", "*", "/", "c", "/", "s", "t", "p", "q" 
    };

      int i;

    //the for loop should just be used to display the functions
   
    for (i=0 ;i<9;i++){

        // if(function==functions[i]){
        //     the_operator=1;
        //     break;
        // }
       

        printf(" %s |", functions[i]);
    }

    printf("\n Welcome\n");
    printf("Select an operator:");
    scanf("%c",&function);

  
     if(function=='+'||function=='-'||function=='*'||function=='/'){
        printf("Enter two numbers:");
        scanf("%lf %lf",&num1,&num2);
     }
     else{
      printf("Enter the number");
      scanf("%lf", &num1); //dont forget an appersand
     }

    switch(function){
        case '+':
        printf("Result:%f",num1+num2);
        break;

        case '-':
         printf("Result:%f",num1-num2);
        break;

        case '*':
         printf("Result:%f",num1*num2);
        break;

        case '/':
            if(num2!=0){
                printf("Result:%f",num1/num2);
               }
               else{
                printf("infinity");}
        break;

         case 'p':
        printf("Enter the power: "); //put spaces at the end of each statement
        scanf("%lf", &power); //the problem was that power was not storing any value , by default it stores zero so anything to power zero is 1 apart from 0

    
        double result = pow(num1, power);
        printf("Result:%f", result);
        break;

        case 'c':
         printf("Result:%f", cos(num1));
        break;

        case 's':
        printf("Result=%f",sin(num1));
        break;

        case 't':
        printf("Result=%f",tan(num1));
        break;

        case 'q':
        printf("Result=%f",sqrt(num1));
        break;

        default:
           printf("Invalid input\n");
           break;
     }

}
