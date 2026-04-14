#include <stdio.h>

int main(){
    int age = 20;
    double gpa = 3.4;
    char grade = 'A';

    //RAM is the memory when the computer is running programs
    // RAM keeps the value of the variable at a specific memory address
    // Every variable has a specific address

    //when using the value of the variable, c uses the variable's address
    //accessing the address of the variable %p stands for pointer

    printf("%p", &age); //hexadecimal
    


}