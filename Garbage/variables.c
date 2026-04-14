#include <stdio.h>
#include <stdlib.h>

int main(){

    int characterAge = 35;
    char characterName [] = "John"; //collection of characters

    //character variables in c
    
    printf("There once was a man named %s\n", characterName); //%s inserting another string, placeholder for name
    printf("He was %d yeard old. \n", characterAge); //placeholder for integer number
    printf("He really liked the name John \n");
    printf("but did not like being %d. \n", characterAge);


    return 0;
}