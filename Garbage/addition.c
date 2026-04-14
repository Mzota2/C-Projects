#include <stdio.h>
#include <stdbool.h>
int main()
{
    int firstNumber;
     int secondNumber;
    char username [20] ="Amos";

    char quit;

    int operation;


    char operators [4][20] = {"Addition (+)", "Subtraction (-)", "Division (÷)", "Multiplication (×)"};

    

    do
    {

    for(int i=0; i < 4; i++){
        int number = i+1;
        printf("%d. %s \n", number, operators[i]);
    }
        

    printf("Select Operator: ");
    scanf("%d \n", &operation);
    
   
    printf("Enter First Number: ");
    scanf("%d \n",&firstNumber);

    printf("Enter second Number: ");
    scanf("%d", &secondNumber);

    if(operation == 1){
        printf("%d \n", firstNumber + secondNumber);
    }
    else if(operation == 2){
        printf("%d \n", firstNumber - secondNumber);
    }

    else if(operation == 3){
        printf("%d \n", firstNumber / secondNumber);
    }

    else if(operation == 4){
        printf("%d \n", firstNumber * secondNumber);
    }

    else{
        printf("You have entered an invalid operator, Please try again! \n");
    }

  





    return 0;
}