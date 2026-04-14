#include <stdio.h>

int main(){

    int operator; //operator variable;

    int firstNumber;
    int secondNumber;

    //code prints options
    printf("1. Addition \n");
    printf("2. Subtraction \n");

    printf("Select operator: "); 
    scanf("%s", &operator); //code stores the type of operatation (addition, subtraction) by using its number

    //WHAT NEXT

    printf("Enter first number: ");
    scanf("%s", &firstNumber);

    printf("Enter second number: ");
    scanf("%s", &secondNumber);

    //KEY LESSON
    //IF statements

    return 0;
}