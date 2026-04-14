//getting user input project

#include <stdio.h>


int main(){
    int userAge;
    char userName[20];

    printf("What is your name? ");
    fgets(userName, 100, stdin);
    printf("Enter your age: ");
    scanf("%d", &userAge); //ampersand age is a pointer, %d is the placeholder for the age
    printf("%s you are %d years old",userName,  userAge);
    

    //when using scanf, using %lf for float or double input

    
    return 0;
} 