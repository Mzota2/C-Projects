#include <stdio.h>
//declaring a variable as global, it can be accessed in different scopes of the same program or different files from the same project
#include "variables.c"
//import the variable from variables and make it global using the extern keyword
extern int fgrade;


int main(){
    //initialise the value of fgrade
    fgrade = 75;
    
    switch(fgrade){
        case 65:
            printf("Credit");
            break;
        case 50:
            printf("Pass");
            break;
        default:
            printf("Fail");
    }

    return 0;
}